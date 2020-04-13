---
layout: default
title: Graphs, Topology and the Game of Life
date: 13/04/2020
hide: true
mathjax: true
---

# Graphs, Topology and the Game of Life

## Topology

Topology is often called *rubber sheet geometry*, most people understand it as the `doughnuts = coffee cup` kinda maths, the study of what shapes are functionally equivalent if you're allowed to stretch'em and squish'em.

At it's core though, topology is all about neighbourhoods. It's all about what points are in some way adjacent to other points. When you think about your neighbourhood, you might think of your immediate adjacent neighbours, or maybe your whole street or estate. All of these would b considered neighborhoods from topology's perspective. When we say neighborhood we mean a set of points that are in some way related to each other.

Formally speaking a topology $$ T $$ on some set $$ X $$ is a collection of subsets of $$X$$ satisfying some simple conditions. These conditions guarantee that elements of $$ T $$ behave like neighbourhoods around points.

For example, on the plane, the elements of the normal flat topology (the usual way we think about points being near each other on the plane), the elements of $$ T $$ can be made out of circles of different radii. Each of these circles just represent different possible neighbourhoods.

The way we describe the neighbourhoods tells us then how we can stretch and squish our shapes, we can do whatever we want without ripping or tearing up our neighbourhoods (roughly).

## Game of Life

Conway's Game of Life is the most famous example of a "Cellular Automaton". We consider a whole infinite 2d grid of cells, each cell is either dead or alive, and we allow the cells to evolve over time. The rules by which cells evolve are decided by their neighbours. Sound familiar?

1. Any live cell with 2 or 3 neighbours survives.
2. Any dead cell with 3 live neighbours becomes alive (is born).
3. All other live cells die, and all other dead cells stay dead.

Cellular automata take this idea and generalise it, adding more states than just "dead" and "alive", and looking at neighbours in 1 dimension or 3 dimensions instead of just 2. Cellular automata are not just visually pretty, they're also powerful, they can compute any programs that any computer can, [you can even simulate Conway's game of life _in Conway's game of life_](https://www.youtube.com/watch?v=xP5-iIeKXE8).

But what if we're sick of just 2 dimensions, 3 dimensions or even 4 dimensions? What if we want to compute in arbitrary dimensions, or compute in pacman's wrap-around world? 

## Graph theory
