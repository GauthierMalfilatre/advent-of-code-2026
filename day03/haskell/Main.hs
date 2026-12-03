{-
-- Day03 advent of code
-}
import System.Environment
import System.IO
import My (myHead)
import Control.Monad.Cont (cont)

parseAndFind :: String -> Int
parseAndFind _ = 0

run :: String -> IO (Int)
run file = return (parseAndFind $ file)

main :: IO()
main = do
    args <- getArgs
    let file = (myHead args)
    putStrLn "Hello from Day03!" >> putStr "Input file: " >> (putStr $ show file) >> putStrLn "\n"
    content <- readFile file
    -- putStrLn content
    result <- run content
    putStr "Here's the result: " >> (putStrLn $ show result)
