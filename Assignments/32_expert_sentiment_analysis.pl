% 32_expert_sentiment_analysis.pl
% Expert system using PROLOG for Sentiment Analysis

% Lexicon: Words and their sentiment values
word_sentiment(happy, positive).
word_sentiment(great, positive).
word_sentiment(excellent, positive).
word_sentiment(good, positive).

word_sentiment(sad, negative).
word_sentiment(bad, negative).
word_sentiment(terrible, negative).
word_sentiment(awful, negative).

% Rules
analyze_word(Word, Sentiment) :- word_sentiment(Word, Sentiment).

% Given a list of words, determine overall sentiment.
% (Simplified approach: check if it contains a positive or negative word)
% Real expert systems would count and weigh them, but for basic PROLOG logic:

sentence_sentiment(Words, positive) :-
    member(Word, Words), word_sentiment(Word, positive), \+ (member(W, Words), word_sentiment(W, negative)).

sentence_sentiment(Words, negative) :-
    member(Word, Words), word_sentiment(Word, negative), \+ (member(W, Words), word_sentiment(W, positive)).

sentence_sentiment(Words, mixed) :-
    member(W1, Words), word_sentiment(W1, positive),
    member(W2, Words), word_sentiment(W2, negative).

sentence_sentiment(_, neutral).

% Example queries:
% ?- sentence_sentiment([this, is, a, great, day], Sentiment).
% ?- sentence_sentiment([i, feel, terrible, today], Sentiment).
% ?- sentence_sentiment([good, but, also, bad], Sentiment).
