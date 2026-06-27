
SELECT *
FROM swiggy

/* Getting the average rating for each food type */

SELECT food_type, AVG(rating) AS average_rating
FROM swiggy
GROUP BY food_type;

/* Lets see top 3 hotels with longest delivery time */
SELECT hotel_name, time_minutes
FROM swiggy
ORDER BY time_minutes DESC
LIMIT 5;

/*Listing the hotels with offer % more than 50% */

SELECT hotel_name, offer_percentage
FROM swiggy
WHERE offer_percentage > 50 AND offer_percentage <> 'not_available';


/*Getting the average time time of delivery based on the location */

SELECT location, ROUND(AVG(time_minutes),2) AS average_delivery_time
FROM swiggy
GROUP BY location;

/*find the top 10 hotels with highest ratings */
SELECT hotel_name, rating
FROM swiggy
ORDER BY rating DESC
LIMIT 10;

/* it is giving wrong results as some data of time_minutes has been mistakenly putted in the column
rating */
/* correction */

SELECT hotel_name, rating
FROM swiggy
WHERE rating IS NOT NULL
  AND rating <> 'not_available'
  AND rating BETWEEN 0.0 AND 5.0
ORDER BY rating DESC
LIMIT 10;


/* List of Hotels with No offers */

SELECT hotel_name
FROM Swiggy
WHERE offer_above = 'not_available';


/* finding the average rating and average delivery time for each food type */

SELECT food_type, ROUND(AVG(rating),2) AS average_rating, ROUND(AVG(time_minutes),2) AS average_delivery_time
FROM Swiggy
GROUP BY food_type;


/* Counting Hotels with each offer % */

SELECT offer_percentage, COUNT(hotel_name) AS count_of_hotels
FROM Swiggy
WHERE offer_percentage IS NOT NULL
GROUP BY offer_percentage
ORDER BY offer_percentage;


/* Locations with Highest and Lowest delivery time */

SELECT location, AVG(time_minutes) AS avg_delivery_time
FROM Swiggy
GROUP BY location
ORDER BY avg_delivery_time DESC
LIMIT 1;

SELECT location, AVG(time_minutes) AS avg_delivery_time
FROM Swiggy
GROUP BY location
ORDER BY avg_delivery_time ASC
LIMIT 1;


/* Average Rating and Average Delivery Time by Offer Percentage Bracket */

SELECT 
    CASE 
        WHEN offer_percentage <= 25 THEN '0-25%'
        WHEN offer_percentage <= 50 THEN '26-50%'
        WHEN offer_percentage <= 75 THEN '51-75%'
        ELSE '76-100%'
    END AS offer_bracket,
    ROUND(AVG(rating),2) AS avg_rating,
    ROUND(AVG(time_minutes),2) AS avg_delivery_time
FROM swiggy
GROUP BY offer_bracket;


/* Percentage of Hotels Offering Remote Delivery by Location */

SELECT location,
       ROUND((COUNT(CASE WHEN offer_percentage IS NOT NULL THEN 1 END) / COUNT(hotel_name)) * 100, 2) AS remote_delivery_percentage
FROM Swiggy
GROUP BY location;


/* "How many rows have missing or empty values in each column of the swiggy table?" */

select 
    sum(case when hotel_name='' then 1 else 0  end) as hotel_name,
    sum(case when rating='' then 1 else 0  end) as rating,
	sum(case when time_minutes='' then 1 else 0  end) as time_minutes,
	sum(case when food_type='' then 1 else 0  end) as food_type,
    sum(case when location='' then 1 else 0  end) as location,
	sum(case when offer_above='' then 1 else 0  end) as offer_above,
    sum(case when offer_percentage='' then 1 else 0  end) as offer_percentage
    from swiggy

/* understanding the meta data of the table */

select* 
from information_schema.columns  
where table_name= 'swiggy'

select column_name 
from information_schema.columns  
where table_name= 'swiggy_cleaned'


/*"How many rows have blank values in each column of the swiggy table?" */

delimiter //
create procedure  count_blank_rows()
begin
		select group_concat(
			   concat('sum(case when`', column_name, '`='''' Then 1 else 0 end) as `', column_name ,'`')
			) into @sql 
			from information_schema.columns  where table_name= 'swiggy';

		set @sql = concat('select ', @sql,' from swiggy');


		prepare smt from  @sql;
		execute  smt ;
		deallocate  prepare smt;
	end
//
delimiter;

call count_blank_rows()

/* creating view for it */

CREATE VIEW blank_counts_2 AS
SELECT 
    SUM(CASE WHEN hotel_name = '' THEN 1 ELSE 0 END) AS blank_hotel_name,
    SUM(CASE WHEN rating = '' THEN 1 ELSE 0 END) AS blank_rating,
    SUM(CASE WHEN time_minutes = '' THEN 1 ELSE 0 END) AS blank_time_minutes,
    SUM(CASE WHEN food_type = '' THEN 1 ELSE 0 END) AS blank_food_type,
    SUM(CASE WHEN location = '' THEN 1 ELSE 0 END) AS blank_location,
    SUM(CASE WHEN offer_above = '' THEN 1 ELSE 0 END) AS blank_offer_above,
    SUM(CASE WHEN offer_percentage = '' THEN 1 ELSE 0 END) AS blank_offer_percentage
FROM swiggy;



/* Find the hotel_name with the highest average rating in the top 10% of delivery times. */


-- Step 1: Find the 90th percentile of delivery times
WITH Top10Percent AS (
    SELECT MAX(time_minutes) AS top_10_percent_time
    FROM (
        SELECT time_minutes
        FROM Swiggy
        ORDER BY time_minutes
        LIMIT FLOOR(0.9 * (SELECT COUNT(*) FROM Swiggy))
    ) AS PercentileTable
)

-- Step 2 & 3: Find the hotel with the highest average rating among those with delivery times in the top 10%
SELECT hotel_name, 
       AVG(rating) AS avg_rating
FROM Swiggy
WHERE time_minutes >= (SELECT top_10_percent_time FROM Top10Percent)
GROUP BY hotel_name
ORDER BY avg_rating DESC
LIMIT 1;


/* Find the top 3 locations with the highest average offer_percentage where the average rating is above 4.0. */

WITH HighRatedLocations AS (
    SELECT location,
           AVG(offer_percentage) AS avg_offer_percentage,
           AVG(rating) AS avg_rating
    FROM Swiggy
    GROUP BY location
    HAVING avg_rating > 4.0
)
SELECT location,
       avg_offer_percentage
FROM HighRatedLocations
ORDER BY avg_offer_percentage DESC
LIMIT 3;