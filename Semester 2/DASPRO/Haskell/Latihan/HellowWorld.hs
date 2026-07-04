main :: IO ()
main = do 
    putStr "aku "
    putStr "adalah "
    nama <- getLine
    putStrLn "seorang "
    let a =  "oh"
        b =  "jadi kamu adalah "
    putStrLn $ a ++ " " ++ b ++ nama
