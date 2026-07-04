module JamTelat where

-- definisi dan spek
jamtelat :: Int -> Int -> Int -> (Bool,Int,Int,Int) 
jamtelat j m d = (((16*3600) + (30*60)) - ((j*3600 )+(m*60)+d))
