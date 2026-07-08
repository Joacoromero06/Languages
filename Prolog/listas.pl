pertenece1(K, L):- L=[K|_].
pertenece1(K, L):- L=[_|T], pertenece1(K, T).

pertenece2(K, [K|_]).
pertenece2(K, [_|T]):- pertenece2(K, T).

pertenece3(K, L):- L=[H|T] , (K=H; pertenece3(K, T)).

pertenecemixto(K, [K|_]):- pertenece1(K, [K|_]).
pertenecemixto(K, L):- pertenece2(K, L).

deleteAll([], _, []).
deleteAll([K|T], K, Rto):- deleteAll(T, K, Rto).
deleteAll([H|T], K, [H|Rto]):- deleteAll(T, K, Rto).
