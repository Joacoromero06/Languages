gustaDe(jefe, jz).
gustaDe(chisu, varela).
gustaDe(diegote, wanchope).
gustaDe(diegote, ibra).
gustaDe(piyei, wanchope).

gustaDe(X, wanchope):- gustaDe(X, varela).
gustaDe(jefe, X):- gustaDe(diegote, X).
gustaDe(X, Y):- gustaDe(X, varela).

gustaDe(j, alejo).
compiten(X, Y):- gustaDe(X, Z), gustaDe(Y, Z).


