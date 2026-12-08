WITH t AS(
   SELECT id,num,
      LAG(num,1) OVER (ORDER BY id) as prev_num,
      LAG(num,2) OVER (ORDER BY id) as prev2_num
    FROM Logs
)

SELECT DISTINCT num as ConsecutiveNums
FROM t
WHERE num=prev_num and num=prev2_num
