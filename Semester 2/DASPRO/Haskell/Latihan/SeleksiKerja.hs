module SeleksiKerja where

seleksikerja :: Int -> Int -> Char -> String
seleksikerja m s p = 
    if m >= 2 && s >= 4 && (p == 'A' || p =='B'|| p =='C' || p =='D')  then 
        "Benar"  
    else if m < 2 && s >= 4 && ( p =='B' || p =='C')  then 
        "Benar"
    else if m == 0 && s < 4 && (p =='C' )  then 
        "Benar"
    else if m >= 2 && s < 4 && ( p =='C' || p =='D')  then
        "Benar"
    else 
        "Salah"
