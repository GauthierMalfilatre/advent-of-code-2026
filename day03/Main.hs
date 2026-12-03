{-
-- Day03 advent of code
-}
import System.Environment
import System.IO
import My (myHead)

run :: String -> IO (Int)
run _ = return (0)

main :: IO()
main = do
    args <- getArgs
    let file = (myHead args)
    putStrLn "Hello from Day03!" >> putStr "Input file: " >> (putStr $ show file) >> putStrLn "\n"
    result <- run file
    putStr "Here's the result: " >> (putStrLn $ show result)
