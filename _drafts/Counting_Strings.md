---
layout: default
title: Counting Strings
date: 13/10/2017
---

## The Problem

I recently encountered a problem which, while easy to understand, was deceptively hard to solve

The problem went as follows.
*Given an integer N, and a substring S. How many binary strings of length N are there, that do not contain S?*

So, for example, if asked *How many binary strings of length 3 are there, that do not contain 11?*, the answer would be 5
000, 001 010, 100 and 101
The 3 excluded being 011 110 and 111

### Why not just run through all the strings?

A first thought might be to try all the strings of length N, and then check which strings contain S.
It wouldn't take long for a computer to generate all the strings if N is <= ~20, but after that you'll find that every time N increases, the time required more than doubles.

This comes from the fact that there are 2^n binary strings of length N, so if asked to generate all the strings of length 100, you would need to generate over 1 billion billion billion strings.
Or more visibly, over 1000000000000000000000000000000 strings

And then for each of those strings you would need to check if they contained S, which is another multiplier on how long it will take

In general this approach has complexity O(2^N N)

### How to check if a string contains S

If we take a step back from this problem, we might find something we can use.
Lets consider, if we were given a string, how would we decide if it contains S.

You might try each position in the string, and check if there is a copy of S starting from that position, which for most strings is a simple and effective method

Someone who's looking for a little more effiency could employ an industry standard algorithm, such as KMP, which would work much faster

However there is a more interesting approach, anyone who's studied any theoretical computer science will have brushed up against machines known as DFA's. A source of pain for many, but an important backbone to many useful things, such as regex.

### The DFA (*Deterministic Finite Automaton*)

For those unfamiliar with DFA's, don't let the name scare you off, they're relatively simple machines that take in a string at one end and output YES or NO at the other end.

They're constructed from a system of states and transitions, where each state has a transition saying where you should go next if you read a certain character.
Whenever you reach the end of the string, you'll finish in some state. Each state has a flag saying whether it is a YES (accept) state or a NO (reject) state. I'll not go into the full detail of them here, as they're often the focus of entire lecture series

For example here is a DFA to tell you if a binary string contains an even number of 0s

![DFA 1]({{site.base_url}}/assets/images/DFA_1.png)

You start in the left hand state, if you read a 1 you stay where you are, and if you read a 0 you swap to the other state, this continues until the end of your string, If you are in the "accept" state, (the left state) the DFA accepts the string and you know the string has an even number of 0s, otherwise it rejects and your string has an odd number of 0s

A particularly interesting property of DFAs is that you can construct a DFA that can tell you if a string contains a certain substring S. And importantly, if the substring S has length M, then the DFA only needs M+1 states.

Here is the DFA to detect if a string contains "11", as given by the above example

![DFA 2]({{site.base_url}}/assets/images/DFA_1.png)

If you put in a string, and it ends in the last state, the string contains "11"
As you can see the DFA has 3 states, which is 1 more than the length of "11"

### Reframing the question

Now that we have a directed graph representing the computation of whether a string contains a substring S, the question of "How many strings contain S" becomes "How many ways can we get from the start state of the graph to the end".

Unfortunately the graph is directed, but it is not acyclic, so there are infinite ways to get the the end node from the start node. But of course we're not interested in every possible way to get from the start to the end, we're only interested in how we can get there in exactly N steps.

We can reformulate our approach as a recursive function.
If f(s,x) is the number of ways to get to the end state from the state s, in exactly x steps then intuitvely you can formulate f(s,x) as

f(s,x) = f(d(s,0),x-1) + f(d(s,1),x-1)

where d(s,A) is the state you get by following the arrow for A from state s.

The base case of our recursive function is

f(s,0) = 1 if we are at the end state and 0 otherwise
