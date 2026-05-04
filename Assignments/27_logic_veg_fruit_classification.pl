% 27_logic_veg_fruit_classification.pl
% Predicate logic using PROLOG for Vegetable/Fruit Classification

% Facts
item(apple).
item(banana).
item(tomato).
item(potato).
item(carrot).

has_seeds(apple).
has_seeds(banana).
has_seeds(tomato).

grows_underground(potato).
grows_underground(carrot).

sweet_taste(apple).
sweet_taste(banana).

% Rules
% Botanically, a fruit develops from the flower and contains seeds.
is_fruit(X) :- item(X), has_seeds(X).

% Vegetables typically do not contain seeds (culinary definition).
is_vegetable(X) :- item(X), \+ has_seeds(X).
is_root_vegetable(X) :- is_vegetable(X), grows_underground(X).

% Example queries:
% ?- is_fruit(tomato).
% ?- is_vegetable(potato).
% ?- is_root_vegetable(carrot).
