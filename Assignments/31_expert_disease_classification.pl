% 31_expert_disease_classification.pl
% Expert system using PROLOG for Disease classification

% Facts: Symptoms
symptom(fever).
symptom(cough).
symptom(headache).
symptom(runny_nose).
symptom(sore_throat).

% Facts: Patient symptoms
has_symptom(john, fever).
has_symptom(john, cough).
has_symptom(john, sore_throat).

has_symptom(jane, headache).
has_symptom(jane, runny_nose).
has_symptom(jane, fever).

% Rules: Disease classification based on symptoms
disease(flu, Patient) :- 
    has_symptom(Patient, fever), 
    has_symptom(Patient, cough), 
    has_symptom(Patient, sore_throat).

disease(common_cold, Patient) :- 
    has_symptom(Patient, runny_nose), 
    has_symptom(Patient, headache), 
    has_symptom(Patient, fever).

% Example queries:
% ?- disease(Disease, john).
% ?- disease(Disease, jane).
