#include<stdio.h>
//first we have to write the structure to represent a process
struct Process {
    int pid;
    int burst_time;
    int arrival_time;
    int priority;
};

//sorting the processes by burst time for SJF
void sort_by_burst_time(struct Process processes[], int low, int high){
    if (low <high){
      int pivot = processes[high].burst_time;
      int i=low-1;
      
      for(int j=low; j< high; j++){
         if(processes[j].burst_time<pivot){
           i++;
           //swap the processes
           struct Process temp = processes[i];
           processes[i] = processes[j];
           processes[j]=temp;
         }
      }
      
      struct Process temp = processes[i+1];
      processes[i+1] = processes[high];
      processes[high] = temp;
      
      int pi =i+1;
      sort_by_burst_time(processes, low, pi-1);
      sort_by_burst_time(processes, pi+1, high);
    }
}

//sorting the processes by priority for priority scheduling
void sort_by_priority(struct Process processes[], int low, int high){
    int pivot = processes[high].priority;
    int i= low-1;
    if(low<high){
      int i= low-1;
      int pivot = processes[high].priority;
      for(int j=low; j<high; j++){
       if(processes[j].priority < pivot){
         i++;
         //swap the processes
         struct Process temp = processes[i];
         processes[i] = processes[j];
         processes[j] = temp;
       }
       
       struct Process temp = processes[i+1];
       processes[i+1] = processes[high];
       processes[high] = temp;
       
       int pi = i+1;
       sort_by_priority(processes, low, pi-1);
       sort_by_priority(processes, pi+1, high);
       
    }
    }
    
}
//function for calculating turn around time and all for sjf and priority
void calculate_times(struct Process processes[], int n, int algorithm, int time_quantum){
   int wait_time[n];
   int turn_around_time[n];
   
   //initializing the arrays
   wait_time[0]=0;
   turn_around_time[0]= processes[0].burst_time;
   
   //calculating the waiting time and turnaround time for each process
   for(int i=1;i<n;i++){
      wait_time[i] = wait_time[i-1] + processes[i-1].burst_time;
      turn_around_time[i] = wait_time[i] + processes[i].burst_time;
   }
   
   //calculating the average waiting time and turnaround time
   double avg_waiting_time =0.0;
   double avg_turn_around_time=0.0;
   for(int i=0;i<n;i++){
      avg_waiting_time += wait_time[i];
      avg_turn_around_time += turn_around_time[i];
   }
   avg_waiting_time /=n;
   avg_turn_around_time /=n;
   
   //print results
   if(algorithm ==1){
     printf("\nShortest Job First (SJF) Scheduling:\n");
   }
   else if(algorithm==2){
   printf("\nPriority Scheduling:\n");
   }
   else if(algorithm==3){
   printf("\nRound Robin Scheduling:\n");
   }
   
   printf("Process\tBurst Time\tArrival Time\tPriority\tWaiting Time\tTurnaround Time\n");
   for(int i=0; i<n;i++){
      printf("%d\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", processes[i].pid, processes[i].burst_time, processes[i].arrival_time, processes[i].priority, wait_time[i], turn_around_time[i]);
   }
   
   printf("\nAverage Waiting Time: %.21f\n", avg_waiting_time);
   printf("Average TurnAround Time: %.21f\n", avg_turn_around_time);
}
//function to implement round robin scheduling
void round_robin(struct Process processes[], int n, int time_quantum){
    int remaining_process_time[n];
    int t=0;
    int completed=0;
    for(int i=0; i<n;i++){
       remaining_process_time[i]= processes[i].burst_time;
    }
    while(completed <n){
        int done = 1;
        for(int i=0;i<n;i++){
           if(remaining_process_time[i] >0){
             done =0; 
             if(remaining_process_time[i] >time_quantum){
               t+= time_quantum;
               remaining_process_time[i] -= time_quantum;
             }
             else{
               t+=remaining_process_time[i];
               remaining_process_time[i] =0;
               int wait_time = t- processes[i].burst_time-processes[i].arrival_time;
               printf("process %d complete. with waiting time: %d\n", processes[i].pid, wait_time);
               completed++;
             }
           }
        }
        if(done){
        break;}
        
    }
    calculate_times(processes, n, 3, time_quantum);
}
int main(){
   int n;
   //take the input for number of processes
   printf("Please' Enter the number of processes: ");
   scanf("%d", &n);
   int algorithm;
   struct Process processes[n];
   
   //now take the input from the user for every process
   for(int i=0;i<n;i++){
      processes[i].pid = i+1;
      printf("Enter burst time for process %d: ", i+1);
      scanf("%d", &processes[i].burst_time);
      printf("Enter arrival time for process %d: ", i+1);
      scanf("%d", &processes[i].arrival_time);
      printf("Enter priority for process %d: ", i+1);
      scanf("%d", &processes[i].priority);
   }
   printf("\nSelect a scheduling algorithm you want to proceed with:\n");
   printf("1. Shortest Job First i.e., SJF \n");
   printf("2. Priority Scheduling\n");
   printf("3. Round Robin\n");
   scanf("%d", &algorithm);
   
   switch (algorithm){
        case 1:
            //sort processes by burst time for SJF
            sort_by_burst_time(processes,0,n-1);
            calculate_times(processes, n, 1, 0);
            break;
        case 2:
            //sort the processes for priority scheduling
            sort_by_priority(processes,0,n-1);
            calculate_times(processes, n, 2, 0);
            break;
        case 3:
            //implement round robin
            int time_quantum;
            printf("you selected round robin now enter time quantum also:");
            scanf("%d", &time_quantum);
            round_robin(processes, n, time_quantum);
            break;
        default:
            printf("you selected a out of syllabus choice. go and learn first.\n");
   }
   
   return 0;
   
}