--1
--a 
data Carrera = Matematica | Fisica | Computacion | Astronomia

--b
titulo :: Carrera -> String
titulo Astronomia  = "Licenciatura en Astronomia"
titulo Computacion = "Licenciatura en Ciencias de la Computacion"
titulo Matematica  = "Licenciatura en Matematica"
titulo Fisica      = "Licenciatura en Fisica"
--Ejemplos
--ghci> titulo Computacion
--"Licenciatura en Ciencias de la Computacion"
--ghci> titulo Astronomia
--"Licenciatura en Astronomia"
--ghci> titulo Fisica
--"Licenciatura en Fisica"
--ghci> titulo Matematica
--"Licenciatura en Matematica"

--c
data NotaBasica = Do | Re | Mi | Fa | Sol | La | Si deriving (Eq, Ord, Show)

--d 
cifradoAmericano :: NotaBasica -> Char
cifradoAmericano Do  = 'C'
cifradoAmericano Re  = 'D'
cifradoAmericano Mi  = 'E'
cifradoAmericano Fa  = 'F'
cifradoAmericano Sol = 'G'
cifradoAmericano La  = 'A'
cifradoAmericano Si  = 'B'
--Ejemplos
--ghci> cifradoAmericano Do
--'C'
--ghci> cifradoAmericano Re
--'D'
--ghci> cifradoAmericano Mi
--'E'
--ghci> cifradoAmericano Fa
--'F'
--ghci> cifradoAmericano Sol
--'G'
--ghci> cifradoAmericano La
--'A'
--ghci> cifradoAmericano Si
--'B'

--2
-- ghci> Do <= Re
--True
--ghci> Fa `min` Sol
--Fa
--3
--a
minimoElemento :: Ord a => [a] -> a  
minimoElemento [x] = x  
minimoElemento (x:xs) = min x (minimoElemento xs)
-- Ejemplos
-- ghci> minimoElemento [1,2,3,4,5]
--1
--ghci> minimoElemento [True,False,True]
--False

--b 
minimoElemento' :: (Bounded a, Ord a) => [a] -> a 
minimoElemento' [] = minBound
minimoElemento' [x] = x
minimoElemento' (x:xs) = min x (minimoElemento' xs)
--Ejemplos
--ghci> minimoElemento' ([1,5,10]::[Int])
--1
--ghci> minimoElemento' ([]::[Bool])
--False

--c
--ghci> minimoElemento [Fa, La, Sol, Re, Fa]
--Re

--4
--a
-- Sinonimos de tipo
type Altura = Int  
type NumCamiseta = Int 
--Tipos algebraicos sin parametros (aka enumerados)
data Zona = Arco | Defensa | Mediocampo | Delantera deriving (Eq,Ord,Show)
data TipoReves = DosManos | UnaMano deriving (Eq,Ord,Show)
data Modalidad = Carretera | Pista | Monte | BMX deriving (Eq,Ord,Show)
data PiernaHabil = Izquierda | Derecha deriving (Eq,Ord,Show)
--Sinonimo
type ManoHabil = PiernaHabil
--Deportista es un tipo algebraico con constructores parametricos
data Deportista = Ajedrecista 
                 | Ciclista Modalidad
                 | Velocista Altura 
                 | Tenista TipoReves ManoHabil Altura 
                 | Futbolista Zona NumCamiseta PiernaHabil Altura 
                  deriving (Eq,Ord,Show)
--b
--El tipo de constructor que utiliza Ciclista es Modalidad = Carretera | Pista | Monte | BMX

--C
contar_velocistas :: [Deportista] -> Int
contar_velocistas [] = 0 
contar_velocistas ((Velocista a):xs) = 1 + contar_velocistas xs
contar_velocistas ((_):xs) = contar_velocistas xs

--ghci> contar_velocistas [Velocista 4, Velocista 5, Ajedrecista]
--2
--ghci> contar_velocistas [Velocista 4, Velocista 5, Ajedrecista, Futbolista Arco 1 Derecha 5]
--2

--d
contar_futbolistas :: [Deportista] -> Zona -> Int
contar_futbolistas [] z = 0
contar_futbolistas (Futbolista Arco a b c:xs) Arco = 1 + contar_futbolistas xs Arco
contar_futbolistas (Futbolista Defensa a b c:xs) Defensa = 1 + contar_futbolistas xs Defensa
contar_futbolistas (Futbolista Mediocampo a b c:xs) Mediocampo = 1 + contar_futbolistas xs Mediocampo
contar_futbolistas (Futbolista Delantera a b c:xs) Delantera = 1 + contar_futbolistas xs Delantera
contar_futbolistas (_ : xs) z = contar_futbolistas xs z
--Ejemplos 
--ghci> contar_futbolistas [Futbolista Arco 1 Derecha 189, Futbolista Defensa 2 Izquierda 178, Futbolista Mediocampo 5 Izquierda 180] Arco
--1
--ghci> contar_futbolistas [Futbolista Arco 1 Derecha 189, Futbolista Defensa 2 Izquierda 178, Futbolista Mediocampo 5 Izquierda 180] Mediocampo 
--1

--e
--programo una funcion auxiliar para poder utilizar el filter
compararZonas :: Zona -> Zona -> Bool
compararZonas Arco Arco  = True
compararZonas Defensa Defensa = True
compararZonas Mediocampo Mediocampo = True
compararZonas Delantera Delantera = True
compararZonas _ _ = False 

futzona :: Deportista -> Zona -> Bool
futzona (Futbolista z _ _ _) zona = compararZonas z zona
futzona _ _ = False

contar_futbolistas' :: [Deportista] -> Zona -> Int 
contar_futbolistas' deportista zona = length (filter (`futzona` zona) deportista)

--Ejemplos 
--ghci> contar_futbolistas' [Futbolista Arco 1 Derecha 190, Futbolista Defensa 2 Izquierda 178] Arco
--1
--ghci> contar_futbolistas' [Futbolista Arco 1 Derecha 190, Futbolista Defensa 2 Izquierda 178] Defensa
--1

--5 
--a
sonidoNatural :: NotaBasica -> Int
sonidoNatural Do = 0
sonidoNatural Re = 2
sonidoNatural Mi = 4
sonidoNatural Fa = 5
sonidoNatural Sol = 7
sonidoNatural La = 9
sonidoNatural Si = 11

--b 

data Alteracion = Bemol | Natural | Sostenido deriving (Eq, Ord)

--c
data NotaMusical = Nota NotaBasica Alteracion deriving (Eq, Ord) 


--d 
sonidoCromatico :: NotaMusical -> Int
sonidoCromatico (Nota x Bemol) = sonidoNatural x +1
sonidoCromatico (Nota x Sostenido) = sonidoNatural x -1
sonidoCromatico (Nota x Natural) = sonidoNatural x 

--Ejemplos
--ghci> sonidoCromatico (Nota Re Sostenido)
--1
--ghci> sonidoCromatico (Nota Sol Bemol)
--8

--e 
--ghci> sonidoCromatico (Nota Re Sostenido) == sonidoCromatico (Nota Re Sostenido)
--True
--ghci> sonidoCromatico (Nota Re Sostenido) == sonidoCromatico (Nota Re Bemol)
--False

--f
--ghci> sonidoCromatico (Nota Re Sostenido) <= sonidoCromatico (Nota Re Bemol)
--True
--ghci> sonidoCromatico (Nota Re Sostenido) >= sonidoCromatico (Nota Re Bemol)
--False

--6

--a
primerElemento :: [ a ] -> Maybe a
primerElemento [] = Nothing 
primerElemento (x:xs) = Just x 
--Ejemplos 
--ghci> primerElemento [1,2,3]
--Just 1
--ghci> primerElemento [True,False,False]
--Just True
--ghci> primerElemento []
--Nothing

--7 
data Cola = VaciaC | Encolada Deportista Cola deriving (Eq,Ord,Show)

--1-a
atender :: Cola -> Maybe Cola
atender VaciaC = Nothing
atender (Encolada d c) = Just c

--Ejemplos
--ghci> atender (Encolada Ajedrecista (Encolada (Ciclista Pista) VaciaC))
--Just (Encolada (Ciclista Pista) VaciaC)
--ghci> atender VaciaC 
--Nothing

--2-a
encolar :: Deportista -> Cola -> Cola
encolar x VaciaC = Encolada x VaciaC
encolar x (Encolada d c) = Encolada d (encolar x c) 
--Ejemplos
--ghci> encolar (Ciclista Pista) (Encolada (Ciclista BMX) (Encolada Ajedrecista VaciaC)) 
--Encolada (Ciclista BMX) (Encolada Ajedrecista (Encolada (Ciclista Pista) VaciaC))
--ghci> encolar Ajedrecista (Encolada (Ciclista BMX) (Encolada Ajedrecista VaciaC)) 
--Encolada (Ciclista BMX) (Encolada Ajedrecista (Encolada Ajedrecista VaciaC))

--3-a 
busca :: Cola -> Zona -> Maybe Deportista
busca VaciaC z = Nothing 
busca (Encolada (Futbolista x y n w) c) z | (z == x) = Just (Futbolista x y n w)
                                          | (z /= x) = busca c z 
                                          | otherwise = busca c z
busca (Encolada _ c) z = busca c z

--Ejemplos
--ghci> busca (Encolada Ajedrecista (Encolada (Futbolista Arco 1 Derecha 189) VaciaC)) Arco 
--Just (Futbolista Arco 1 Derecha 189)
--ghci> busca (Encolada Ajedrecista (Encolada (Futbolista Arco 1 Derecha 189) VaciaC)) Mediocampo 
--Nothing

--b 
--Se parece al tipo NotaMusical

--8
--a 
data ListaAsoc a b = Vacia | Nodo a b ( ListaAsoc a b ) deriving (Eq,Show)
type Diccionario = ListaAsoc String String
type Padron = ListaAsoc Int String
type GuiaTelefonica= ListaAsoc String Int  

--b 

la_long :: ListaAsoc a b -> Int 
la_long Vacia = 0
la_long (Nodo _ _ resto) = 1 + la_long resto 
--Ejemplos
--ghci> la_long (Nodo 'a' 5 (Nodo 'b' 2 Vacia))
--2
--ghci> la_long (Nodo 'a' 5 (Nodo 'b' 2 (Nodo 'c' 4 Vacia)))
--3

--b 2
la_concat :: ListaAsoc a b -> ListaAsoc a b -> ListaAsoc a b
la_concat Vacia x = x 
la_concat (Nodo a b xs) y = (Nodo a b) (la_concat xs y)

--Ejemplos
--ghci> la_concat (Nodo 1 4 (Vacia)) (Nodo 777 888 (Vacia))
--Nodo 1 4 (Nodo 777 888 Vacia)

--b 3
la_agregar :: Eq a => ListaAsoc a b -> a -> b -> ListaAsoc a b
la_agregar Vacia x y = Nodo x y Vacia
la_agregar (Nodo a b xs) x y | a == x = Nodo a y xs
                             | otherwise = Nodo a b (la_agregar xs x y
--ejemplos
--ghci> let xs = (Nodo 1 3 (Nodo 5 5 Vacia))
--ghci> la_agregar xs 7 2
--Nodo 1 3 (Nodo 5 5 (Nodo 7 2 Vacia))
--b 4
la_pares :: Eq a => ListaAsoc a b -> [(a, b)]
la_pares Vacia = []
la_pares (Nodo a b xs) = (a,b) : la_pares xs

--b 5
la_busca :: Eq a => ListaAsoc a b -> a -> Maybe b
la_busca Vacia x = Nothing 
la_busca (Nodo a b xs) x | (a == x) = Just b 
                         | otherwise = la_busca xs x 
--ghci> la_busca (Nodo 5 4(Nodo 8 36 (Nodo 63 6523 (Nodo 5 235698 Vacia))))
--Just 4

--b 6
la_borrar :: Eq a => a -> ListaAsoc a b -> ListaAsoc a b 
la_borrar a Vacia = Vacia
la_borrar a (Nodo x y l) | (x == a) = la borrar a l
                         | (x /= a) = Nodo x y (la_borrar a l)
