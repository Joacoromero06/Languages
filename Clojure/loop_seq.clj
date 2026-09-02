(loop [x [1 2 3 4 5]]
  (if (= x nil)
    (println "fin")
    (do
     (println (first x))
     (recur (next x))
    )
  )
)
(loop [x [1 2 3 4 5]]
  (if (empty? x)
    (println "fin")
    (do 
      (println (first x))
      (recur (rest x))
    )
  )
)
(run! println [1 2 3 4 5])
