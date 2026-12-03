{-
-- Lib utils
-}
module My where

myHead :: [a] -> a
myHead []    = error "List is empty"
myHead (h:t) = h
