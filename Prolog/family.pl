likes(joaco, carne).
likes(joaco, milanesa).
likes(joaco, arroz).
likes(juli, milanesa).
likes(juli, fideo).

carne(milanesa).
carne(atun).
carne(pollo).

carbo(arroz).
carbo(fideo).

carnivoro(X):- likes(X, carne).

