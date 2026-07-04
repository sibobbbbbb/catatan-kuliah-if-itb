module SumOfDigits where 

-- definisi dan spek
sumOfDigits :: Int -> Int 

-- realisasi
sumOfDigits n =  
    if n == 0 then 0
    else
        sumOfDigits(div n 10)+ mod n 10