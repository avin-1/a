% 30_expert_family_tree.pl
% Expert system using PROLOG for Family Tree

% Inherits from the predicate logic version but adds more "expert" inference
male(arthur).
male(charles).
female(martha).
female(diana).

parent(arthur, charles).
parent(martha, charles).
parent(charles, diana).

% Expert Rules for Relationships
father(X, Y) :- parent(X, Y), male(X).
mother(X, Y) :- parent(X, Y), female(X).

% A rule to find ancestors recursively
ancestor(X, Y) :- parent(X, Y).
ancestor(X, Y) :- parent(X, Z), ancestor(Z, Y).

% Rule to determine if two people are blood relatives
blood_relative(X, Y) :- ancestor(Z, X), ancestor(Z, Y), X \= Y.

% Example queries:
% ?- ancestor(arthur, diana).
% ?- blood_relative(charles, diana).
