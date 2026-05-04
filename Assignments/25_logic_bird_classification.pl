% 25_logic_bird_classification.pl
% Predicate logic using PROLOG for Bird classification

% Facts
bird(sparrow).
bird(penguin).
bird(ostrich).
bird(eagle).
bird(duck).

can_fly(sparrow).
can_fly(eagle).
can_fly(duck).
cannot_fly(penguin).
cannot_fly(ostrich).

can_swim(penguin).
can_swim(duck).

predator(eagle).

% Rules
is_flying_bird(X) :- bird(X), can_fly(X).
is_flightless_bird(X) :- bird(X), cannot_fly(X).
is_swimming_bird(X) :- bird(X), can_swim(X).
is_bird_of_prey(X) :- bird(X), predator(X).

% Example queries to run:
% ?- is_flying_bird(eagle).
% ?- is_flightless_bird(penguin).
% ?- is_swimming_bird(duck).
