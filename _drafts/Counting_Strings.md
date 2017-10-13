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

In general this apaproach has complexity O(2^N N)

### How to check if a string contains S

If we take a step back from this problem, we might find something we can use.
Lets consider, if we were given a string, how would we decide if it contains S.

You might try each position in the string, and check if there is a copy of S starting from that position, which for most strings is a simple and effective method

Someone who's looking for a little more effiency could employ an industry standard algorithm, such as KMP, which would work much faster

However there is a more interesting approach, anyone who's studied any theoretical computer science will have brushed up against machines known as DFA's. A source of pain for many, but an important backbone to many useful things, such as regex.

### The DFA (*Deterministic Finite Automaton*)

For those unfamiliar with DFA's, don't let the name scare you off, they're relatively simple machines that take in a string at one end and output YES or NO at the other end.

They're constructed from a system of states and transitions, where each state has a transition saying where you should go next if you read a certain character.
Whenever you reach the end of the string, you'll finish in some state. Each state has a flag saying whether it is a YES (accept) state or a NO (reject) state. I'll not go into the full detail of them here, as they're often the focus of entire lectures

A particularly interesting property of a DFA is that you can construct a DFA that can tell you if a string contains a certain substring S. And importantly, if the substring S has length M, then the DFA only needs M+1 states.

Importantly for this problem, the graph created by a DFA and its states and transitions, is directed and acyclic
