(defn fizz-buzz [] 
  (loop [i 1] 
    (do 
      (if (<= i 100) 
        (if (and (= (rem i 3) 0) (= (rem i 5) 0))
          (println "FizzBuzz")
          (if (= (rem i 3) 0) 
            (println "Fizz")
            (if (= (rem i 5) 0)
              (println "Buzz")
              (println i)
            )
          )
        )
      )
      (recur (inc i))
    )
  )
)

;(fizz-buzz)

(defn fizz-buzz-cond [] 
  (loop [i 1]
    (do
      (if (<= i 100)
        (cond
          (and (= (rem i 3) 0) (= (rem i 5) 0)) (println "FizzBuzz")
          (= (rem i 3) 0) (println "Fizz")
          (= (rem i 5) 0) (println "Buzz")
          :else (println i)
        )
      )
      (recur (inc i))
    )
  )
)

(fizz-buzz-cond)


