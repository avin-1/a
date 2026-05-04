% 29_expert_animal_identification.pl
% Expert system using PROLOG for Animal identification

% Facts and characteristics
has_hair(cheetah).
has_hair(tiger).
has_feathers(ostrich).
has_feathers(penguin).

gives_milk(cheetah).
gives_milk(tiger).

eats_meat(cheetah).
eats_meat(tiger).

has_color(cheetah, tawny).
has_spots(cheetah).

has_color(tiger, tawny).
has_stripes(tiger).

cannot_fly(ostrich).
has_long_neck(ostrich).

cannot_fly(penguin).
swims(penguin).
has_color(penguin, black_and_white).

% Rules for Classification
mammal(X) :- has_hair(X).
mammal(X) :- gives_milk(X).

carnivore(X) :- eats_meat(X).

bird(X) :- has_feathers(X).

% Identify Animal
identify(X, cheetah) :- mammal(X), carnivore(X), has_color(X, tawny), has_spots(X).
identify(X, tiger) :- mammal(X), carnivore(X), has_color(X, tawny), has_stripes(X).
identify(X, ostrich) :- bird(X), cannot_fly(X), has_long_neck(X).
identify(X, penguin) :- bird(X), cannot_fly(X), swims(X), has_color(X, black_and_white).

% Example queries:
% ?- identify(cheetah, Animal).
% ?- identify(penguin, Animal).
