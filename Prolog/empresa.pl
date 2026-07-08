trabajar(marta, compras).
trabajar(mateo, ventas).
trabajar(lucas, clientes).
trabajar(tomas, compras).
trabajar(simon, clientes).
trabajar(antonio, clientes).

cargo(marta, empleado).
cargo(tomas, empleado).
cargo(mateo, cadete).
cargo(lucas, cadete).
cargo(simon, empleado).
cargo(antonio, cadete).

trabajar_mismo_dpto(X, Y):- trabajar(X, Z), trabajar(Y,Z).
superior(X, Y):- cargo(X, empleado), cargo(Y, cadete), trabajar_mismo_dpto(X, Y).

