---
layout: default
title: mscroggs.co.uk Advent Calendar Meta Puzzle 2026
date: 30/12/2026
mathjax: true
---

# mscroggs.co.uk Advent Calendar Meta Puzzle 2026

$$
\def\Vol\\{\mathrm{Vol}\\}
\def\Mass\\{\mathrm{Mass}\\}
\def\mid\\{\mathrm{mid}\\}
\def\bean\\{\mathrm{bean}\\}
\def\SS\\{\mathrm{SS}\\}
\def\CH\\{\mathrm{CH}\\}
\def\FT\\{\mathrm{FT}\\}
\def\MG\\{\mathrm{MG}\\}
\def\MS\\{\mathrm{MS}\\}
\def\MJ\\{\mathrm{MJ}\\}
$$

By [solving the individual days]({% post_url 2026-12-28-MScroggs_Advent_2026 %}) of the
[mscroggs.co.uk](http://mscroggs.co.uk) 2026 Advent Calendar, we get access to a list of clues to an
overall meta-puzzle:

> It's nearly Christmas and something terrible has happened: Santa has run out of the magic oil that
> he rubs into his reindeer's fur to make them aerodynamic enough to fly. You need to help Santa
> work out the recipe for the oil so that he can make more then deliver presents before Christmas is
> ruined for everyone.
>
> To make more magic oil, Santa needs to mix all six of the oil's ingredients in the exact ratio.
> Santa's lab has equipment to measure exact amounts of all the ingredients in millilitres, so you
> need to give Santa the correct ratio of volumes. The recipe for magic oil was passed down through
> many generations of elves, and five elves (Dre, Bule, Gerano, Nerge and Lupper) living in a nearby
> town each have an incomplete recipe – but each elf's recipe produces a different volume of magic
> oil and each elf's recipe was written using different units, and they're not all units of volume.
> Additionally, the elves know very little about how to convert between the different units in their
> recipes, so even if a recipe looks complete, it may not have enough information to make magic oil.
>
> Behind the first 24 doors on the Advent calendar, there are puzzles with three-digit answers. Each
> of these answers forms part of a piece of information that one of the elves tells you: you need to
> use this information to work out what ratio of volumes to mix the ingredients in – any ml amounts
> in the correct ratio will lead to successfully making magic oil (eg you can double the recipe and
> still get magic oil).

In short, there are several recipes for the same "magic oil". These recipes are for different amount
of magic oil, they use the same ingredients, different units of measurement, and they may use volume
units or mass units. It's up to us to try to find the right volume ratio of the ingredients.

I'll walk through each clue as we learn it for each day and cover what it teaches us about the
recipes.

## Day 1

> Gerano's recipe includes a mass of 7 shoops of sea salt.

This doesn't tell us much on it's own, it just gives us some information to use later.

## Day 2

> Nerge's recipe includes a volume of 5 hands of fir tree oil.

Again, this doesn't tell us much on it's own.

## Day 3 

> Nerge's recipe includes a volume of 6 hands of sea salt.

This is the first clue that tells something. In combination with Clue 2 we know that in Nerge's
recipe the volume of sea salt is 6 hands, and fir tree oil is 5 hands. This means in Nerge's recipe
the volume ratio is 5 : 6. Luckily for us, it doesn't matter to us how *much* magic oil Nerge's
recipe makes, the volume ratio is the same: We know then that for *all* recipes, we have this volume
ratio.

Let's introduce some notation to simplify our life later.

- CH: Crushed Heather.
- FT: Fir Tree Oil.
- MG: Melted Glacier.
- MS: Melted Snow.
- MJ: Moss Juice.
- SS: Sea Salt.

Let's also write \\(\Vol\\) for "volume", and we can write down what we figured out today:

$$
\Vol(\FT):\Vol(\SS) = 5 : 6
$$

## Days 4-10

> - (Day 4) Lupper's recipe includes a volume of 3 alphas of sea salt.
> - (Day 5) Bule's recipe includes a mass of 2 bigs of sea salt.
> - (Day 6) Lupper's recipe includes a volume of 2 betas of moss juice.
> - (Day 7) Bule's recipe includes a mass of 9 mids of melted snow.
> - (Day 8) Nerge's recipe includes a volume of 4 shoppings of melted snow.
> - (Day 9) Dre's recipe includes a mass of 9 bowls of melted snow.
> - (Day 10) Nerge's recipe includes a volume of 9 beans of moss juice.

These days all gave us useful information for later, but didn't give us much to work out otherwise.

## Day 11 

> Nerge's recipe includes a volume of 5 shoppings of crushed heather.

In combination with the clue from day 8 "Nerge's recipe includes a volume of 4 shoppings of melted
snow" we get that:

$$
\Vol(\MS) : \Vol(\CH) = 4 : 5
$$

## Day 12 

> Dre's recipe includes a mass of 3 saucers of moss juice.

This doesn't give us much to work with right now.

## Day 13 

> Dre's recipe includes a mass of 4 saucers of melted glacier.

In combination with yesterday's clue we know that:

$$
\Mass(\MJ) : \Mass(\MG) = 3 : 4
$$

## Day 14 

> A mass of 7 mids of fir tree oil has a volume of 7 beans.

In order to translate between the mass and volume recipes, we are going to need to know about the
densities of the different ingredients. This is the first clue that actually teaches us something
about density. Let's use the standard symbol \\(\rho\\) for density. We now know that the density of
fir tree oil is 1 mid per bean:

$$
\rho(\FT) = 1\ \mid/\bean
$$

We of course don't really know what mids and beans are, but we can use this for now.

## Day 15 

> A volume of 3 gammas is equal to a volume of 7 betas.

## Day 16 

> A volume of 9 alphas is equal to a volume of 7 gammas.

## Day 17 

> A mass of 3 mids of crushed heather has a volume of 7 beans.

## Day 18 

> Dre's recipe includes a mass of 5 plates of crushed heather.

## Day 19 

> Gerano's recipe includes a mass of 6 meeses of fir tree oil.

## Day 20 

> Gerano's recipe includes a mass of 6 meeses of melted glacier.

## Day 21 

> Gerano's recipe includes a mass of 8 shoops of moss juice.

## Day 22 

> A mass of 2 bowls is equal to a mass of 5 plates.

## Day 23 

> Nerge's recipe includes a volume of 6 beans of melted glacier.

## Day 24 

> A mass of 7 mids is equal to a mass of 2 bigs.
