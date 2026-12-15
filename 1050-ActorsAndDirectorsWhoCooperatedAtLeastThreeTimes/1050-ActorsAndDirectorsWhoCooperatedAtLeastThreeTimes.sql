-- Last updated: 12/15/2026, 10:23:50 PM
SELECT actor_id, director_id
FROM ActorDirector
GROUP BY actor_id, director_id
HAVING COUNT(*) >= 3;