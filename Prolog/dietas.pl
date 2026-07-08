comer(ramiro, carne).
comer(ana, pastas).
comer(ana, verduras).
comer(ramiro, legumbres).

tipo(milanasa, carne).
tipo(milanesa, verduras).
tipo(fideo, pastas).

todoLoQueComaEsCarne(X):- forall ( (comer(X, Y)), (tipo(Y, carne)) ).
noExisteAlgoQueComaQNoSeaCarne(X):- \+ ( comer(X,Y), \+ tipo(Y,carne) ).
existeAlgoQueComaQueNoSeaCarne(X):- comer(X,Y), \+ tipo(Y,carne).

