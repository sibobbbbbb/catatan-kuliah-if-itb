module DeretArit where

deretArit :: Int -> Int -> Int -> Float

deretArit n a b = fromIntegral(n*(2*a + (n-1)*b)) / fromIntegral(2)