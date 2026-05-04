% 24_logic_family_tree.pl
% Predicate logic using PROLOG for Family Tree

% Facts
male(john).
male(bob).
male(tom).
female(mary).
female(lisa).
female(susan).

parent(john, bob).
parent(john, lisa).
parent(mary, bob).
parent(mary, lisa).
parent(bob, tom).
parent(susan, tom).

% Rules
father(X, Y) :- parent(X, Y), male(X).
mother(X, Y) :- parent(X, Y), female(X).
child(X, Y) :- parent(Y, X).
sibling(X, Y) :- parent(Z, X), parent(Z, Y), X \= Y.
brother(X, Y) :- sibling(X, Y), male(X).
sister(X, Y) :- sibling(X, Y), female(X).
grandparent(X, Y) :- parent(X, Z), parent(Z, Y).

% Example queries to run:
% ?- father(john, bob).
% ?- sibling(bob, lisa).
% ?- grandparent(john, tom).
