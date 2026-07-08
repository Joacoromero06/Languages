provincia(salta, argentina).
provincia(jujuy, argentina).
provincia(formosa, argentina).
provincia(chaco, argentina).
provincia(tucuman, argentina).

pais(argentina, americasur).
pais(brasil, americasur).
pais(chile, americasur).
pais(uruguay, americasur).

vive(joaco, salta).
vive(martin, jujuy).
vive(tucu, tucuman).

sudaca(X):- vive(X, Y), provincia(Y, Z), pais(Z, americasur).

%-- todos son sudacas?
%-- para todo X: X es sudaca => true por ahora
%-- no existe X: X no es sudaca => true
% TODO EN LOGICA MATEMATICA
% PROLOG es asi??


