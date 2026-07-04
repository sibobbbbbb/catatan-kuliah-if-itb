module ListOfInteger where 
isEmpty :: [Int] -> Bool
isEmpty l = null l

konso :: Int -> [Int] -> [Int]
konso e l = [e] ++ l 

konsoDot :: [Int] -> Int -> [Int]
konsoDot l e = l ++ [e]


--Definisi dan Spesifikasi
maksimal :: Int -> Int -> Int
maksimal a b = 
    if a > b then a 
    else b
maxList :: [Int] -> Int
maxList l =
    if length l == 1 then  head l
    else maksimal (head l)  (maxList (tail l))

isEven :: [Int] -> [Int]
isEven li 
    | null li = []
    | mod (head li) 2 == 0 = [head li] ++ (isEven (tail li))
    | otherwise = isEven (tail li) 


nbElmt :: [Int] -> Int
nbElmt l 
    |isEmpty l = 0
    |otherwise = 1 + (nbElmt (tail l))    

nbOcc :: [Int] -> Int -> Int 
nbOcc l x 
    | isEmpty l = 0
    | head l == x = 1 + (nbOcc (tail l) x)
    | otherwise = (nbOcc (tail l) x)

elmtKeN :: [Int] -> Int -> Int
elmtKeN l x 
    | x == 1 = head l 
    | otherwise = elmtKeN (tail l) (x-1)

buangTujuh :: [Int] -> [Int]
buangTujuh l 
    | isEmpty l = []
    | mod (head l) 7 /= 0 = konso (head l) (buangTujuh (tail l))
    | otherwise = buangTujuh (tail l)

happyFive :: [Int] -> [Int]
happyFive l 
    | isEmpty l = []
    | mod (head l) 5 == 0 ||  (50 <= (head l) && (head l) < 60)  = konso (head l) (happyFive (tail l))
    | otherwise = happyFive (tail l)

isEmptychar :: [Char] -> Bool
isEmptychar l = null l

konsochar :: Char -> [Char] -> [Char]
konsochar e l = [e] ++ l

konsoDotchar :: [Char] -> Char -> [Char]
konsoDotchar l e = l ++ [e]

inverse :: [Char] -> [Char]
inverse l 
    |isEmptychar l = []
    |length l == 1 = l
    |otherwise = konsochar (last l)  (inverse (init l))

konkat :: [Char] -> [Char] -> [Char]
konkat la lb 
    |isEmptychar la = lb
    |isEmptychar lb = la 
    |otherwise = konkat (konsoDotchar la (head lb)) (tail lb)

beda :: Int -> [Int] -> Bool
beda a l 
    | isEmpty l = False 
    | a == head l = True 
    | otherwise = beda a (tail l)

setDiff:: [Int]-> [Int]-> [Int]
setDiff la lb 
    |isEmpty la = []
    |isEmpty lb = la
    |not (beda (head la) lb) = konso (head la) (setDiff (tail la) (lb))
    |otherwise = setDiff (tail la) lb
jumlah :: Int -> Int -> Int
jumlah a b = a + b
listPlus :: [Int] -> [Int] -> [Int]
listPlus la lb 
    |isEmpty la && isEmpty lb = []
    |otherwise = konso (jumlah (head la) (head lb)) (listPlus (tail la) (tail lb))

listIndex :: [Int] -> (Int -> Char) -> Char 
listIndex l f 
    | isEmpty l = []
    | otherwise = konso (f(head l)) (listIndex (tail l)f)