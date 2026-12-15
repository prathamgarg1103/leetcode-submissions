-- Last updated: 12/15/2026, 10:22:04 PM
# Write your MySQL query statement below
SELECT tweet_id
FROM Tweets
WHERE CHAR_LENGTH(content) > 15