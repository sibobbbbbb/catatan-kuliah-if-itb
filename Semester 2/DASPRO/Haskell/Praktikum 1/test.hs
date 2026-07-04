module Test where 

-- Definisi dan Spesifikasi
test  :: Int -> Int -> Int -> Int

-- Realisasi
test j m d = 
    let 
        standar = (17 * 3600 ) + (30 * 60)
        selesai = (j * 3600 ) + (m * 60) + d
        selisih = abs(standar - selesai)
    in 
        mod selisih 3600