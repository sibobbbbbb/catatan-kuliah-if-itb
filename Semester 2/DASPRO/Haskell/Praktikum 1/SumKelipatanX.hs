module SumKelipatanX  where 

-- definisi dan spek
sumKelipatanX  :: Int -> Int -> Int -> Int 

-- realisasi
sumKelipatanX a b c =  
    if (mod a c /= 0) && a == b then 
        sumKelipatanX (a+1) b c
    else if (a>b) then 
        0
    else if (mod a c == 0) && a == b then 
        a + sumKelipatanX (a+1) b c
    else 
        0
        
