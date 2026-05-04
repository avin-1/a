% 26_logic_vehicle_classification.pl
% Predicate logic using PROLOG for Vehicle Classification

% Facts
vehicle(car).
vehicle(motorcycle).
vehicle(truck).
vehicle(bicycle).
vehicle(airplane).
vehicle(boat).

has_wheels(car, 4).
has_wheels(motorcycle, 2).
has_wheels(truck, 6).
has_wheels(bicycle, 2).
has_wheels(airplane, 3).

moves_on(car, land).
moves_on(motorcycle, land).
moves_on(truck, land).
moves_on(bicycle, land).
moves_on(airplane, air).
moves_on(boat, water).

has_engine(car).
has_engine(motorcycle).
has_engine(truck).
has_engine(airplane).
has_engine(boat).

% Rules
is_motor_vehicle(X) :- vehicle(X), has_engine(X), moves_on(X, land).
is_two_wheeler(X) :- vehicle(X), has_wheels(X, 2).
is_four_wheeler(X) :- vehicle(X), has_wheels(X, 4).
is_aircraft(X) :- vehicle(X), moves_on(X, air).
is_watercraft(X) :- vehicle(X), moves_on(X, water).

% Example queries:
% ?- is_motor_vehicle(car).
% ?- is_two_wheeler(bicycle).
% ?- is_aircraft(airplane).
