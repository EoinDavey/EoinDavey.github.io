---
layout: default
title: mscroggs.co.uk Advent Calendar Meta Puzzle 2026
date: 01/01/2027
mathjax: true
---

# mscroggs.co.uk Advent Calendar Meta Puzzle 2026

$$
\def\Vol{\mathrm{Vol}}
\def\Mass{\mathrm{Mass}}
\def\mid{\mathrm{mid}}
\def\big{\mathrm{big}}
\def\bean{\mathrm{bean}}
\def\hand{\mathrm{hand}}
\def\shoop{\mathrm{shoop}}
\def\meese{\mathrm{meese}}
\def\bowl{\mathrm{bowl}}
\def\plate{\mathrm{plate}}
\def\SS{\mathrm{SS}}
\def\CH{\mathrm{CH}}
\def\FT{\mathrm{FT}}
\def\MG{\mathrm{MG}}
\def\MS{\mathrm{MS}}
\def\MJ{\mathrm{MJ}}
\def\g{\mathrm{gamma}}
\def\b{\mathrm{beta}}
\def\a{\mathrm{alpha}}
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

In short, there are several recipes for the same "magic oil". These recipes are for different
amounts of magic oil, they use the same ingredients, different units of measurement, and they may
use volume units or mass units. It's up to us to try to find the right volume ratio of the
ingredients.

I'll walk through each clue as we learn it for each day and cover what it teaches us about the
recipes.

## Day 1

> Gerano's recipe includes a mass of 7 shoops of sea salt.

This doesn't tell us much on its own, it just gives us some information to use later.

## Day 2

> Nerge's recipe includes a volume of 5 hands of fir tree oil.

Again, this doesn't tell us much on it's own.

## Day 3 

> Nerge's recipe includes a volume of 6 hands of sea salt.

This is the first clue that tells us something. In combination with Clue 2 we know that in Nerge's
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

This gives us a conversion ratio for volume units we can use later.

$$
\g : \b = 7 : 3
$$

Note that the 7 and 3 are swapped here compared to the clue, this is as the clue tells us \\(3
\g = 7\b \implies \frac{\g}{\b} = \frac{7}{3}\\).

## Day 16 

> A volume of 9 alphas is equal to a volume of 7 gammas.

Same as yesterday, this gives us a conversion ratio:

$$
\a : \g = 7 : 9
$$

Now we can combine with the ratio from yesterday. We can do this by using gamma as the bridge. We
can multiply yesterday's ratio by 9 to find \\(\g : \b = 63 : 27\\). Then multiplying today's ratio
by 7 gives \\(\a : \g = 49 : 63\\) so now the gamma components are equal, meaning we can combine to
get the overall ratio of:

$$
\a : \b : \g = 49 : 27 : 63
$$

But now, we can relate any volumes expressed in these 3 units. In particular, day 4 and 6:

> - (Day 4) Lupper's recipe includes a volume of 3 alphas of sea salt.
> - (Day 6) Lupper's recipe includes a volume of 2 betas of moss juice.

We can now express 2 betas of MJ as \\(2 \times \frac{27}{49} = \frac{54}{49}\\) alphas.
Now that we know both MJ and SS in the same unit we can see their ratio is

$$
\Vol(\SS) : \Vol(\MJ) = 3 : \frac{54}{49} = 147 : 54 = 49 : 18
$$

On Day 3 we computed a volume ratio including SS: \\(\Vol(\FT):\Vol(\SS) = 5 : 6\\). We can combine 
this with the above to get a combined ratio:

$$
\Vol(\FT) : \Vol(\SS) : \Vol(\MJ) = 245:294:108
$$

Now we can also work out some more unit conversions. Days 2 and 10 told us:

> - (Day 2) Nerge's recipe includes a volume of 5 hands of fir tree oil.
> - (Day 10) Nerge's recipe includes a volume of 9 beans of moss juice.

But as we now know the volume ratio of FT and MJ, we can work out the ratio of hands to beans.
5 hands of FT means Nerge's recipe should have \\(5 \times \frac{108}{245}=\frac{108}{49}\\) hands
of MJ. We know then that \\(\frac{108}{49}\\) hands is 9 beans:

$$
\hand : \bean = 9 : \frac{108}{49} = 441 : 108 = 49 : 12
$$

We worked out a lot in this day, so here's what we know so far, as a reminder:

$$
\begin{aligned}
\Vol(\FT) : \Vol(\SS) : \Vol(\MJ) &= 245:294:108\\
\Vol(\MS) : \Vol(\CH) &= 4 : 5\\
\Mass(\MJ) : \Mass(\MG) &= 3 : 4\\
\a : \b : \g &= 49 : 27 : 63\\
\hand : \bean &= 49 : 12\\
\rho(\FT) &= 1\ \mid/\bean
\end{aligned}
$$

## Day 17 

> A mass of 3 mids of crushed heather has a volume of 7 beans.

This directly tells us the density of CH in mid per bean:

$$
\rho(\CH) = \frac{3}{7}\ \mid/\bean
$$

## Day 18 

> Dre's recipe includes a mass of 5 plates of crushed heather.

This doesn't tell us much right now as we don't know anything already about plates or the mass of
CH.

## Day 19 

> Gerano's recipe includes a mass of 6 meeses of fir tree oil.

Similar to yesterday: this doesn't tell us much right now as we don't know anything already about
meeses or the mass of FT.

## Day 20 

> Gerano's recipe includes a mass of 6 meeses of melted glacier.

In combination with yesterday, this immediately gives us a mass ratio for FT and MG:

$$
\Mass(\FT) : \Mass(\MG) = 1 : 1
$$

Then, as we already know \\(\Mass(\MJ) : \Mass(\MG) = 3 : 4\\) we get a combined mass ratio of:

$$
\Mass(\FT) : \Mass(\MG) : \Mass(\MJ) = 4 : 4 : 3
$$

## Day 21 

> Gerano's recipe includes a mass of 8 shoops of moss juice.

As we already know the mass relation of MJ to FT from yesterday, we can use this to relate the mass
unit we were using (meeses) to this unit (shoops). In particular Day 19 told us Gerano's recipe has
a mass of 6 meeses of FT. We know from yesterday this means the recipe has \\(6 \times \frac{3}{4} =
\frac{9}{2}\\) meeses of MJ. From today, this must equal 8 shoops, so we get:

$$
\shoop : \meese = \frac{9}{2} : 8 = 9 : 16
$$

Now we can finally use the information we learned in Day 1:

> (Day 1) Gerano's recipe includes a mass of 7 shoops of sea salt.

7 shoops of SS is \\(7 \times \frac{9}{16}=\frac{63}{16}\\) meeses. Then from day 19 this must
correspond with 6 meeses of FT:

$$
\Mass(\FT) : \Mass(\SS) = 6 : \frac{63}{16} = 32 : 21
$$

We can then add this to our overall group of mass ratios to get:

$$
\Mass(\FT) : \Mass(\MG) : \Mass(\MJ) : \Mass(\SS) = 32 : 32 : 24 : 21
$$

Now, we can still go further: We have mass ratios FT : SS : MJ and we have volume ratios
FT : SS : MJ. We also have the density of FT. This means we should be able to figure out the density
of MJ and SS.

Let's assume we have 1 mid of SS. Then, our mass ratio is \\(\Mass(\FT) : \Mass(\SS) = 32 : 21\\),
so we should have \\(\frac{32}{21}\\) mids of FT. Then as the density of FT is 1 mid per bean we
must have \\(\frac{32}{21}\\) beans of FT. Then using our volume ratio \\(\Vol(\FT) : \Vol(\SS) =
245 : 294\\) to translate back to SS, we have \\(\frac{32}{21}\frac{294}{245}=\frac{64}{35}\\) beans
of SS. In the end, for our 1 mid of SS we have \\(\frac{64}{35}\\) beans of SS so the density is:

$$
\rho(\SS) = \frac{35}{64}\ \mid/\bean
$$

Doing basically the exact same analysis for MJ tells us:

$$
\rho(\MJ) = \frac{245}{144}\ \mid/\bean
$$

## Day 22 

> A mass of 2 bowls is equal to a mass of 5 plates.

This immediately gives us the bowls - plates conversion ratio

$$
\bowl : \plate = 5 : 2
$$

We can use this in combination with days 9 and 18:

> - (Day 9) Dre's recipe includes a mass of 9 bowls of melted snow.
> - (Day 18) Dre's recipe includes a mass of 5 plates of crushed heather.

5 plates is 2 bowls, so we get

$$
\Mass(\MS) : \Mass(\CH) = 9 : 2
$$

We already know (since Day 11) that \\(\Vol(\MS) : \Vol(\CH) = 4 : 5\\) and from Day 17 we have
\\(\rho(CH) = \frac{3}{7}\ \mid/\bean\\). All of these facts together should let us figure out the
density of MS.

Assume we have 1 mid of MS. Then by the mass ratio, we have \\(\frac{2}{9}\\) mids of CH. By the
density of CH we have \\(\frac{2}{9}\frac{7}{3} = \frac{14}{27}\\) beans of CH. Then our volume ratio
tells us we have \\(\frac{4}{5}\frac{14}{27} = \frac{56}{135}\\) beans of MS.

1 mid of MS has volume \\(\frac{56}{135}\\) beans so we have density:

$$
\rho(\MS) = \frac{135}{56}\ \mid/\bean
$$

To summarise again what we now know after today:

$$
\begin{aligned}
\Vol(\FT) : \Vol(\SS) : \Vol(\MJ) &= 245:294:108\\
\Vol(\MS) : \Vol(\CH) &= 4 : 5\\
\Mass(\FT) : \Mass(\MG) : \Mass(\MJ) : \Mass(\SS) &= 32 : 32 : 24 : 21\\
\Mass(\MS) : \Mass(\CH) &= 9 : 2\\
\a : \b : \g &= 49 : 27 : 63\\
\hand : \bean &= 49 : 12\\
\bowl : \plate &= 5 : 2\\
\shoop : \meese &= 9 : 16\\
\rho(\FT) &= 1\ \mid/\bean\\
\rho(\CH) &= \frac{3}{7}\ \mid/\bean\\
\rho(\MS) &= \frac{135}{56}\ \mid/\bean\\
\rho(\MJ) &= \frac{245}{144}\ \mid/\bean\\
\rho(\SS) &= \frac{35}{64}\ \mid/\bean
\end{aligned}
$$

## Day 23 

> Nerge's recipe includes a volume of 6 beans of melted glacier.

Using the clue from day 10:

> (Day 10) Nerge's recipe includes a volume of 9 beans of moss juice.

we learn that

$$
\Vol(\MG) : \Vol(\MJ) = 2 : 3
$$

We can plug this into our chain of volume ratios that already contains MJ to get

$$
\Vol(\FT):\Vol(\SS):\Vol(\MJ):\Vol(\MG) = 245:294:108:72
$$

This chain now has the same set of ingredients as our longest chain of mass ratios:
\\(\Mass(\FT) : \Mass(\SS) : \Mass(\MJ) : \Mass(\MG) = 32 : 21 : 24 : 32\\).

We can now infer the density of MG, repeating the exact same logic as in Day 22 we get

$$
\rho(\MG) = \frac{245}{72}\ \mid/\bean
$$

## Day 24 

> A mass of 7 mids is equal to a mass of 2 bigs.

Going into the final day we know we have these two distinct "groups" of ingredients that we have
fully solved their relation to each other, but we know nothing about the relationship between the
groups. The first group is FT, SS, MJ and MG and the other group is MS and CH. We need today to give
us some way to relate these groups.

Today's clue tells us that

$$
\mid : \big = 2 : 7
$$

Bigs are mentioned only in Day 5:

> - (Day 5) Bule's recipe includes a mass of 2 bigs of sea salt.

We can now rewrite this to say that Bule's recipe includes a mass of 7 mids of SS. This can be used
now in conjunction with Day 7:

> - (Day 7) Bule's recipe includes a mass of 9 mids of melted snow.

This tells us the mass ratio

$$
\Mass(\MS) : \Mass(\SS) = 9 : 7
$$

which does now connect the two groups as we needed. It gives us one overall mass ratio chain

$$
\Mass(\FT) : \Mass(\SS) : \Mass(\MJ) : \Mass(\MG) : \Mass(\MS) : \Mass(\CH) = 32 : 21 : 24 : 32 : 27
: 6
$$

We now have the mass ratio and densities of MS and SS so we can work out the volume ratio.
If we have 1 bean of MS, then we have \\(\rho(\MS) = \frac{135}{56}\\) mids of MS. The mass ratio
tells us then we have \\(\frac{7}{9}\frac{135}{56} = \frac{15}{8}\\) mids of SS. Our volume of SS
is then \\(\frac{15}{8}\frac{1}{\rho(\SS)}=\frac{15}{8}\frac{64}{35}=\frac{24}{7}\\) beans.
Our ratio is then

$$
\Vol(\MS) : \Vol(\SS) = 1 : \frac{24}{7} = 7 : 24
$$

We can now finally use this to bridge the two existing volume ratio chains we have together into our
final volume ratio chain:

$$
\Vol(\CH) : \Vol(\FT) : \Vol(\MG) : \Vol(\MS) : \Vol(\MJ) : \Vol(\SS) = 1715 : 3920 : 1152 : 1372 :
1728 : 4704
$$

Entering 1715ml, 3920ml, 1152ml, 1372ml, 1728ml and 4704ml respectively solves the puzzle.
