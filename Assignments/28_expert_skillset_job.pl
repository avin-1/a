% 28_expert_skillset_job.pl
% Expert system using PROLOG for Skillset-Job matching

% Facts: Required skills for a job
requires(software_engineer, programming).
requires(software_engineer, problem_solving).
requires(software_engineer, database_knowledge).

requires(data_analyst, statistics).
requires(data_analyst, database_knowledge).
requires(data_analyst, python).

requires(web_developer, html_css).
requires(web_developer, javascript).
requires(web_developer, programming).

% Facts: Candidate skills
has_skill(alice, programming).
has_skill(alice, problem_solving).
has_skill(alice, database_knowledge).

has_skill(bob, html_css).
has_skill(bob, javascript).
has_skill(bob, programming).

% Rules
% A person is a match for a job if they have ALL the required skills for that job.
% We define this recursively. (Simplified version for 3 skills)
suitable_for(Person, Job) :-
    requires(Job, S1), requires(Job, S2), requires(Job, S3),
    S1 \= S2, S2 \= S3, S1 \= S3,
    has_skill(Person, S1), has_skill(Person, S2), has_skill(Person, S3).

% Example queries:
% ?- suitable_for(alice, software_engineer).
% ?- suitable_for(bob, web_developer).
% ?- suitable_for(alice, data_analyst).
