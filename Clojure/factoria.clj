(defn factorial [n]
  (if (= n 1) 1
    (* n (factorial (dec n)))
  )
)

(defn factorial-long [n]
  (if (= n 1) 
    1
    (*' n (factorial (dec n)))
  )
)

;(defn factorial-error [n]
;  (if (= n 1)
;    1
;    (*' n (recur (dec n))) ; error because recur is not tail recursion
;  )
;)

(defn factorial-loop [n]
  (if (= n 1) 
    1
    (loop [prod n i n] 
      (if (<= i 1) prod 
        (recur (*' prod (dec i)) (dec i))
       )
     )
   )
 ) 

(println (factorial-loop 20))
