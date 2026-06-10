--Ejercicio 1
esCero :: Int -> Bool
esCero x | x == 0 = True
         | otherwise = False
         
--esCero 1
--  False

--esCero 0
--  True

--Ejercicio b
esPositivo :: Int -> Bool
esPositivo x = x >= 0 
--esPositivo 2
-- True
--esPositivo (-3)
--False

--Ejercicio c 
esVocal :: Char -> Bool
esVocal x |x == 'a' = True
          |x == 'e' = True
          |x == 'i' = True
          |x == 'o' = True
          |x == 'u' = True
          |otherwise = False
--esVocal 'f'
--False
--esVocal 'e'
--True

--Ejercicio d
valorAbsoluto :: Int -> Int
valorAbsoluto x | x >= 0 = x
                | x < 0 = (-x)
-- valorAbsoluto (-3)
-- 3 
--valorAbsoluto 1
-- 1

--Ejercicio 2 
-- a

paraTodo :: [Bool] -> Bool
paraTodo [] = True
paraTodo (x:xs) = x && paraTodo xs
--paraTodo [True, False, True]
--False
--paraTodo [True, True, True]
--True

-- b
sumatoria :: [Int] -> Int
sumatoria [] = 0
sumatoria (x:xs) = x + sumatoria xs
--sumatoria [1, 2, 3 , 4]
--10
--sumatoria [1, 2, 3 , 5]
--11

-- c
productoria :: [Int] -> Int
productoria [] = 1
productoria (x:xs) = x * productoria xs
--productoria [1,2,3,4,5]
--120
--productoria [2,4,3,4,5]
--480

--d
factorial :: Int -> Int
factorial 0 = 1
factorial x = x * factorial (x-1)
--factorial 5
--120
--factorial 3
--6

-- e
promedio :: [Int] -> Int
promedio [] = 0
promedio xs = div (sumatoria xs) (length xs)  
--promedio [10,8,2]
--6
--promedio [10,4,7]
--7

--Ejercicio 3
pertenece :: Int -> [Int] -> Bool
pertenece _ [] = False
pertenece  n (x:xs) | n == x = True
                    | otherwise = pertenece n xs 
--pertenece 3 [1,2,3,4,5]
--True
--pertenece 3 [1,2,4,5]
--False

--Ejercicio 4: Programa las siguientes funciones 
-- a
paratodo':: [a] -> (a -> Bool) -> Bool
paratodo'[] f = True
paratodo'(x:xs) f = f x  && (paratodo2 xs f) 
--paratodo'[0,0,0] esCero
--True
--paratodo'"chau"  esVocal
--False
--paratodo'[2,3,4] esCero
--False
--paratodo'"uuuu"  esVocal
--True
--b
existe':: [a] -> (a -> Bool) -> Bool
existe'[] f = False
existe'(x:xs) f = f x || (existe' xs f)
--existe'"zzz" esVocal
--False
---existe'"hola" esVocal
--True
--existe'[0,1,0,0] esCero
--True
--existe'[2,1,5,1] esCero
--False
--c
sumatoria' :: [a] -> (a -> Int) -> Int
sumatoria' [] f = 0
sumatoria' (x:xs) f = f x + (sumatoria' xs f)
--sumatoria' [0,1,2,3,4,5,6,(-3),(-2)] valorAbsoluto
--26
--sumatoria' [0,1,2,3,4,5,6,8] factorial
--41194

--d
productoria' :: [a] -> (a -> Int) -> Int
productoria' [] f = 1
productoria'(x:xs) f = f x * (productoria' xs f)
-- productoria'[1,4,6,8,10, (-7)] valorAbsoluto
--13440
--productoria'[1,4,6,8,3,0] factorial
--4180377600

--Ejercicio 5 
paratodo2 :: [a] -> (a -> Bool) -> Bool
paratodo2 xs f = paratodo2 xs f
--paratodo2 [0,0,0,0] esCero
--True
--paratodo2 [0,2,5,8] esCero
--False

--Ejercicio 6
--a
todosPares :: [Int] -> Bool
todosPares xs = paratodo' xs even 
--todosPares [2,6,8,10]
--True
--todosPares [3,6,7,0]
--False

--b
modulo :: Int -> Int -> Bool
modulo n f = mod n f == 0

hayMultiplo :: Int -> [Int] -> Bool
hayMultiplo h xs =  existe' xs (modulo h)
--hayMultiplo 7 [2,3,4,5,6]
--False
--hayMultiplo 4 [2,3,4,5,6]
--True

--c
alcuadrado :: Int -> Int
alcuadrado x = x*x 
sumaCuadrados :: Int -> Int
sumaCuadrados n = sumatoria' [0..(n-1)] alcuadrado
--existeDivisor 10 [5,6,8,3,7]
--True
--existeDivisor 11 [5,6,8,3,7]
--False

--d 
existeDivisor::Int-> [Int] -> Bool
existeDivisor n xs= existe' xs (modulo n)
--existeDivisor 10 [5,6,8,3,7]
--True
--existeDivisor 11 [5,6,8,3,7]
--False

--e 
esPrimo:: Int -> Bool
esPrimo n= not (existeDivisor n [2..(n-1)]) 
--esPrimo 3
--True
--esPrimo 8
--False

--f
factorial':: Int -> Int
factorial' x = productoria [1..x] 
--factorial' 4
--24
--factorial' 7
--5040

--g
numPrimo :: Int -> Int 
numPrimo x | (esPrimo x == True) = x
           | otherwise = 1
multiplicaPrimos :: [Int] -> Int
multiplicaPrimos xs = productoria' xs numPrimo
--multiplicaPrimos [2,3,5,6,8,7,2]
--420
--multiplicaPrimos [2,3,4,6,6,7,3]
--126

--h
fib :: Int -> Int
fib 0 = 0
fib 1 = 1
fib x = fib (x - 1) + fib (x - 2)
esFib :: Int -> Bool
esFib n = pertenece n (map fib [0..(n+1)])
--esFib 5
--True
--esFib 4
--False

--i
todosFib :: [Int] -> Bool
todosFib fs = paratodo' fs esFib
--todosFib [1,2,5]
--True
--todosFib [1,2,3,4]
--False

--7
-- funcion map: es la lista que se obtiene luego de haberle aplicado f a cada elemento de la misma.
-- funcion filter: es la lista obtenida de los elementos que satisfacen o verifican lo que pide f
-- ¿A que equivale la expresi ́on map succ [1, -4, 6, 2, -8], donde succ n = n+1? 
-- es equivalente a la lista [2,-3,7,3,-7] 
-- ¿Y la expresi ́on filter esPositivo [1, -4, 6, 2, -8]?
-- equivale a la lista [1,6,2]

--8
--a 
duplicaL :: [Int] -> [Int]
duplicaL [] = []
duplicaL (x:xs) = 2*x:duplicaL xs
--duplicaL [2,4,5,6]
--[4,8,10,12]

--b 
duplicaLm :: [Int] ->[Int]
duplicaLm xs = (map (*2) xs)
--duplicaLm [2,4,5,6,7]
--[4,8,10,12,14]

--9
--a
         
soloPrimos :: [Int] -> [Int]
soloPrimos [] = []
soloPrimos (x:xs) | (esPrimo x == True) = x : soloPrimos xs
                  | otherwise = soloPrimos xs

--soloPrimos [1,2,3,4,5,6,7]
--[1,2,3,5,7]
--soloPrimos [1,2,3,4,16,10]
--[1,2,3]

--b
soloPrimos' :: [Int] -> [Int]
soloPrimos' xs = (filter (esPrimo) (xs)) 
--soloPrimos' [1,2,3,4,5,6,7]
--[1,2,3,5,7]
--soloPrimos' [1,2,3,4,16,10]
--[1,2,3]

--c
multiplicaPrimos' :: [Int] -> Int 
multiplicaPrimos' xs = productoria (filter (esPrimo) (xs))

--10
--a 
primIgualesA :: Eq a => a -> [a] -> [a]
primIgualesA g [] = []
primIgualesA g (x:xs) | (g == x) = x : primIgualesA g xs
                      | otherwise = [] 
-- primIgualesA 3 [3,3,5]
--[3,3]
--primIgualesA 3 [4,3,5]
--[]
--primIgualesA 'a' "aaadaa"
--"aaa"

--b
primIgualesA' :: Eq a => a -> [a] -> [a]
primIgualesA' g [] = []
primIgualesA' g (x:xs) = takeWhile (g ==) (x:xs) 
--primIgualesA' 2 [2,2,2,4]
--[2,2,2]
--primIgualesA' 4 [2,2,2,4]
--[]
--primIgualesA' 'r' "river"
--"r"


--11
--a
primIguales :: Eq a => [a] -> [a] 
primIguales [] = []
primIguales [x] = [x]
primIguales (x:(y:xs)) | (y == x) = x : primIguales (y:xs)
                        | x /= y = [x]
--primIguales [3,3,4,4]
--[3,3]
--primIguales [4,3,4,4]
--[4]
--primIguales "aaaada"
--"aaaa"

--b 
primIguales' :: Eq a => [a] -> [a]
primIguales' xs = primIgualesA' (head xs) xs
--primIguales' [5,5,5,6,6]
--[5,5,5]
--primIguales' [1,5,5,6,6]
--[1]
--primIguales' "assdsd"
--"a"
