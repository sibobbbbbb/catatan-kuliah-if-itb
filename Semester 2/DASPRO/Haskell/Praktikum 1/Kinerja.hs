module Kinerja where 

-- Definisi dan Spesifikasi
kinerja  :: Int -> Int -> Int -> (Int,Int,Int)  

-- Realisasi
kinerja j m d = 
    let 
        standar = (17 * 3600 ) + (30 * 60)
        selesai = (j * 3600 ) + (m * 60) + d
        selisih = abs(standar - selesai)
    in 
        ( div selisih 3600 , div(mod selisih 3600) 60 , mod (mod selisih 3600) 60)
 