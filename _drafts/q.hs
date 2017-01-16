isPrime x = all (\y -> x `mod` y /= 0) [2..f]
    where f = (floor . sqrt . fromIntegral) x

primePows x y
    | x <= 1 = 0
    | x `mod` y == 0 = 1 + primePows (x `div` y) y
    | otherwise = 0

maxPows x n = maximum $ map (\y -> primePows y x) [2..n]

main = readLn >>= \n -> print . product . map (\x -> x^(maxPows x n)) $ filter isPrime [2..n]
