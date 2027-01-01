---
layout: default
title: mscroggs.co.uk Advent Calendar 2026
date: 28/12/2026
mathjax: true
published: true
---

# mscroggs.co.uk Advent Calendar 2026

These are my solutions to the [mscroggs.co.uk](http://mscroggs.co.uk) Advent of Calender 2026
puzzles. All credit for the puzzles is due to Matthew Scroggs. They're a great set of puzzles that
he puts up for the advent period each year that I highly recommend.

I've put the solution to the overall "meta" puzzle in its own post [here]({% post_url
2027-01-01-MScroggs_Advent_Meta_2026 %}).

## Day 1

> Holly writes the number one once, the number two twice, and so on until she writes the number ten
> ten times. In total, she writes the digit 1 eleven times.
>
> Ivy writes the number one once, the
> number two twice, and so on until she writes the number one hundred one hundred times.
>
> How times has Ivy written the digit 1?

<details markdown="1">
  <summary>Click to expand solution</summary>
First let's find the set of 1's we need to care about: In the plain sequence 1, 2, 3, 4, … 100 there
are 21 ones:
- There are 10 in the "units" position: 1, 11, 21, … 91.
- There are 10 in the "tens" position (10, 11, … 19) and in
- Finally there is the 1 in 100.

In the full sequence, each number tells us how many times it's written down, so for each "1" we
write it down a number of times equal to the number it appears in. So we can sum up all these
integers in the list above to find the total number of times we write "1".

$$
\begin{aligned}
&(1 + 11 + 21 + 31 + \dots + 91) + (10 + 11 + \dots + 19) + 100 \\
&= (10 \times 1) + (0 + 10 + \dots + 90) + (10 \times 10) + (0 + 1 + \dots + 9) + 100\\
&= 10 + 10 \times (0 + 1 + \dots + 9) + 100 + 45 + 100 \\
&= 10 \times 45 + 255 \\
&= 705
\end{aligned}
$$
</details>

## Day 2

> On a standard clock the numbers 1 to 12 are written equally spaced around a circle. The number 11
> is opposite the number 5.
>
> The numbers 1 to 300 are written equally spaced around another circle. Which number is opposite
> the number 5?

<details markdown="1">
  <summary>Click to expand solution</summary>
On a normal clock, to move half way around from a number \\(i\\) you add 6, then take the
remainder modulo 12.
On a clock of size 300, this changes to adding 150 and taking the remainder modulo 300.
For \\(i = 5\\) this gives us 155.
</details>

## Day 3

> If you remove the first or last digit of the number 164, you get square numbers (16 and 64
> respectively).
>
> What is the largest three-digit number where you can remove the first or last digit to get square
> numbers?

<details markdown="1">
  <summary>Click to expand solution</summary>
There are only 6 2-digit squares: 16, 25, 36, 49, 64 and 81. For a 3 digit number to have the
property where removing first digit and last digit gives 2-digit squares \\(a\\) and \\(b\\), the
last digit of \\(b\\) is the first digit of \\(a\\). The only possible pairs are (81, 16), (64, 49)
and (16, 64) giving 816, 649 and 164 respectively. 816 is the largest.
</details>

## Day 4

> There are 6 numbers that can be written using the digits 1, 2 and 3 exactly once each: 123, 132,
> 213, 231, 312 and 321. Four of these numbers are odd: 123, 213, 231 and 321.
>
> How many odd numbers can be written using the digits 1, 2, 3, 4, 5 and 6 exactly once each.

<details markdown="1">
  <summary>Click to expand solution</summary>
There are \\(6!\\) 6-digit numbers that can be written with 1,2,3,4,5 and 6. Half the digits are odd
and the others even. The last digit being odd is necessary and sufficient for the overall number
being odd, therefore half the orderings give odd numbers for a total of \\(6!/2 = 360\\).
</details>

## Day 5

> 12! is a short way to write 12×11×10×...×2×1. How many weeks are there in 12! seconds?

<details markdown="1">
  <summary>Click to expand solution</summary>
1 week can be written as \\(60 \times 60 \times 24 \times 7\\) seconds.

$$
\begin{aligned}
&60 \times 60 \times 24 \times 7\\
&= 3 \times 4 \times 5 \times 60 \times 24 \times 7\\
&= 1 \times 3 \times 2 \times 2 \times 5 \times 3 \times 4 \times 5 \times 3 \times 8 \times 7\\
&= 1 \times 2 \times 3 \times 10 \times 3 \times 4 \times 5 \times 3 \times 8 \times 7\\
&= 1 \times 2 \times 3 \times 3 \times 4 \times 5 \times 3 \times 8 \times 7 \times 10\\
&= 1 \times 2 \times 3 \times 4 \times 5 \times 7 \times 8 \times 9 \times 10
\end{aligned}
$$

Therefore 6 weeks take \\(1 \times 2 \times 3 \times 4 \times 5 \times 6 \times 7 \times 8 \times 9
\times 10 = 10!\\) seconds.

Then as \\(12! = 12 \times 11 \times 10!\\) 12! seconds are \\(12 \times 11 \times 6 = 792\\) weeks.
</details>

## Day 6

> Put the digits 1 to 9 (using each digit exactly once) in the boxes so that the sums are correct.
> Today's number is the product of the numbers in the red boxes.

$$
\begin{array}{ccccccc}
\fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{pink}{$\phantom{00}$} & = & 9 \\
\times & \colorbox{gray}{$\phantom{00}$} & \times & \colorbox{gray}{$\phantom{00}$} & \times & & \\
\fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{pink}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & = & 14 \\
\times & \colorbox{gray}{$\phantom{00}$} & \times & \colorbox{gray}{$\phantom{00}$} & \times & & \\
\fcolorbox{black}{pink}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & = & 22 \\
= & & = & & = & & \\
63 & & 64 & & 90 & &
\end{array}
$$

<details markdown="1">
  <summary>Click to expand solution</summary>
Let's put variables to each box:

$$
\begin{array}{ccccccc}
a & + & b & + & c & = & 9 \\
\times & & \times & & \times & & \\
d & + & e & + & f & = & 14 \\
\times & & \times & & \times & & \\
g & + & h & + & i & = & 22 \\
= & & = & & = & & \\
63 & & 64 & & 90 & &
\end{array}
$$

First, \\(a\times d\times g = 63\\) is divisible by 7 so one of \\(a, d, g\\) must be 7. The other
two must then multiply to 9 (so the total is 63). They can't both be 3 so they're 9 and 1.
Therefore \\(\\{a, d, g\\} = \\{1, 7, 9\\}\\).

\\(c\times f\times i=90\\) implies \\(c\times f\times i\\) is divisible by 9. The two 3
factors can't come from \\(3\times 3\\) by uniqueness, so either one of the variables is 9, or two
of them are 3 and 6. 9 is already taken, so the factors must be 3 and 6, leaving the other to be
\\(90/(3\times 6) = 5\\). Therefore \\(\\{c, f, i\\} = \\{3, 5, 6\\}\\).

This leaves 2, 4 and 8 for \\(b, e, h\\).

The first row tells us \\(a + b + c = 9\\), this implies each of \\(a, b, c \leq 6\\). We know
\\(a\\) is either 1, 9 or 7 from above, so we know it must be 1: \\(a = 1\\).

This leaves \\(b + c = 8\\). We know \\(b\\) can only be 2, 4 or 8. 8 isn't possible as \\(c\\)
would be 0. 4 isn't possible as \\(c\\) would also be 4. Therefore \\(b = 2\\) and \\(c = 6\\).

$$
\begin{array}{ccccccc}
1 & + & 2 & + & 6 & = & 9 \\
\times & & \times & & \times & & \\
d & + & e & + & f & = & 14 \\
\times & & \times & & \times & & \\
g & + & h & + & i & = & 22 \\
= & & = & & = & & \\
63 & & 64 & & 90 & &
\end{array}
$$

We know now that \\(e\\) is 4 or 8. If \\(e = 8\\) then \\(d + f = 6\\) but \\(d\\) is either 9 or
7, so \\(e = 4\\) and \\(h = 8\\).

Finally then \\(d + f = 10\\). If \\(d = 9\\) then \\(f = 1\\) but 1 is already taken, so \\(d =
7\\) which gives us \\(f = 3\\), \\(g = 9\\) and \\(i = 5\\).

$$
\begin{array}{ccccccc}
1 & + & 2 & + & 6 & = & 9 \\
\times & & \times & & \times & & \\
7 & + & 4 & + & 3 & = & 14 \\
\times & & \times & & \times & & \\
9 & + & 8 & + & 5 & = & 22 \\
= & & = & & = & & \\
63 & & 64 & & 90 & &
\end{array}
$$

Giving us answer of \\(6 \times 4 \times 9 = 216\\).

</details>

## Day 7

> 98×98 = 9604. The sum of the digits of 9604 is 19.
>
> If \\(n=99\dots 998\\) is the number made by writing one hundred nines then an eight, what is the
> sum of the digits of \\(n\times n\\).

<details markdown="1">
  <summary>Click to expand solution</summary>
\\(99\dots 98\\) with \\(k\\) 9's is equal to \\(10^{k+1}-2\\). Then

$$
(99\dots 98)^2 = (10^{k+1}-2)^2 = (10^{k+1})^2 - 4(10^{k+1}) + 4 = 10^{2k+2}-4(10^{k+1})+4
$$

Then \\(10^{2k+2}-4(10^{k+1}) = 10^{k+1}(10^{k+1}-4)\\). \\(10^{k+1} - 4\\) gives \\(k\\) 9s
followed by a 4, \\(99\dots 96\\). Multiplying that by \\(10^{k+1}\\) adds a large number of zeros
at the end giving \\(99\dots 9600\dots 0\\) with \\(k\\) 9s. Adding the 4 flips the last 0 to a 4.
Our final number looks like
$$
99\dots 960\dots 04
$$
with \\(k\\) 9's. The sum of the digits is then \\(9k + 6 + 4\\). Therefore for \\(k=100\\) we get a
sum of 910. 
</details>

## Day 8

> What is
>
> $$
> \left(1 + \frac{1}{2}\right) \times \left(1 + \frac{1}{3}\right) \times
> \left(1 + \frac{1}{4}\right) \times \dots \times \left(1 + \frac{1}{1087}\right)
> $$
>
> equal to?

<details markdown="1">
  <summary>Click to expand solution</summary>
We can see that \\(\left(1 + \frac{1}{k}\right) = \frac{k+1}{k}\\).
Therefore

$$
\begin{aligned}
&\left(1 + \frac{1}{2}\right) \times \left(1 + \frac{1}{3}\right) \times
\left(1 + \frac{1}{4}\right) \times \dots \times \left(1 + \frac{1}{1087}\right)\\
&=\frac{3}{2}\frac{4}{3}\frac{5}{4}\dots\frac{1088}{1087}
\end{aligned}
$$

The numerator of each fraction, is the denominator of the next, so they cancel out.

$$
\frac{3}{2}\frac{4}{3}\frac{5}{4}\dots\frac{1088}{1087}
=\frac{\cancel{3}}{2}\frac{\cancel{4}}{\cancel{3}}\frac{\cancel{5}}{\cancel{4}}
\dots\frac{1088}{\cancel{1087}}
=\frac{1088}{2} = 544
$$

</details>

## Day 9

> The difference between the cube and the square of 2026 (i.e. \\(2026^3-2026^2\\)) is 8311968900.
> This is a square number (\\(91170^2\\)).
>
> What is the largest three digit number such that the difference between its cube and square is a
> square number?

<details markdown="1">
  <summary>Click to expand solution</summary>

If \\(k^3-k^2=x^2\\) then \\(k^2(k-1)=x^2\\). This implies that \\(k-1\\) is also square. This
relation goes in both directions, if \\(k-1\\) is square, then \\(k^3-k^2\\) is square.

The question is then, what's the largest 3-digit number which is 1 more than a square. The answer is
\\(962=31^2+1\\).

</details>

## Day 10

> Put the digits 1 to 9 (using each digit exactly once) in the boxes so that the sums are correct.
> The sums should be read left to right and top to bottom ignoring the usual order of operations.
> For example, 4+3×2 is 14, not 10. Today's number is the product of the numbers in the red boxes.

$$
\begin{array}{ccccccc}
\fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{pink}{$\phantom{00}$} & = & 18 \\
+ & \colorbox{gray}{$\phantom{00}$} & \times & \colorbox{gray}{$\phantom{00}$} & \div & & \\
\fcolorbox{black}{pink}{$\phantom{00}$} & \times & \fcolorbox{black}{pink}{$\phantom{00}$} & \times & \fcolorbox{black}{pink}{$\phantom{00}$} & = & 30 \\
- & \colorbox{gray}{$\phantom{00}$} & - & \colorbox{gray}{$\phantom{00}$} & \times & & \\
\fcolorbox{black}{white}{$\phantom{00}$} & - & \fcolorbox{black}{white}{$\phantom{00}$} & - & \fcolorbox{black}{pink}{$\phantom{00}$} & = & 3 \\
= & & = & & = & & \\
-1 & & 40 & & 32 & &
\end{array}
$$

<details markdown="1">
  <summary>Click to expand solution</summary>
Let's put variables to each box:

$$
\begin{array}{ccccccc}
a & + & b & + & c & = & 18 \\
+ &  & \times & & \div & & \\
d & \times & e & \times & f & = & 30 \\
- & & - & & \times & & \\
g & - & h & - & i & = & 3 \\
= & & = & & = & & \\
-1 & & 40 & & 32 & &
\end{array}
$$


First, \\((c/f) \times i = 32 = 2^5\\). Both \\(c/f\\) and \\(i\\) are between 1 and 9 so the only
split of 32 into two factors which works is \\(4\times 8\\), so either \\(c/f =4, i = 8\\) or \\(c/f
= 8, i = 4\\). If \\(i = 8\\) then \\(g = i + h + 3 \implies g > 11\\). Therefore \\(c/f = 8, i =
4\\). Then, \\(c/f = 8\\) is only possible if \\(c = 8, f = 1\\).

$$
\begin{array}{ccccccc}
a & + & b & + & 8 & = & 18 \\
+ &  & \times & & \div & & \\
d & \times & e & \times & 1 & = & 30 \\
- & & - & & \times & & \\
g & - & h & - & 4 & = & 3 \\
= & & = & & = & & \\
-1 & & 40 & & 32 & &
\end{array}
$$

Then, \\(g = i + h + 3 \implies g = h + 7\\). We know \\(h \geq 2\\) as 1 is now taken, so \\(g = 9,
h = 2\\) is the only possibility.

$$
\begin{array}{ccccccc}
a & + & b & + & 8 & = & 18 \\
+ &  & \times & & \div & & \\
d & \times & e & \times & 1 & = & 30 \\
- & & - & & \times & & \\
9 & - & 2 & - & 4 & = & 3 \\
= & & = & & = & & \\
-1 & & 40 & & 32 & &
\end{array}
$$

Now, \\(a + d -9 = -1 \implies a + d = 8\\). We know 1 and 2 are now taken, so \\(\\{a,d\\} = \\{3,
5\\}\\).

We know \\(d \times e \times 1 = 30\\). If \\(d = 3\\) then \\(e\\) would be 10, so \\(d = 5, a =
3\\) and we can fill in \\(b = 7\\) and \\(e = 6\\).

$$
\begin{array}{ccccccc}
3 & + & 7 & + & 8 & = & 18 \\
+ &  & \times & & \div & & \\
5 & \times & 6 & \times & 1 & = & 30 \\
- & & - & & \times & & \\
9 & - & 2 & - & 4 & = & 3 \\
= & & = & & = & & \\
-1 & & 40 & & 32 & &
\end{array}
$$

Our final answer is then \\(8 \times 5 \times 6 \times 1 \times 4= 960\\).

</details>

## Day 11

> There are 8 ways to list the numbers from one to four such that exactly one number in the list is not next to a number larger than it:
>
> - 1,2,3,4
> - 1,3,4,2
> - 1,2,4,3
> - 2,4,3,1
> - 2,3,4,1
> - 3,4,2,1
> - 1,4,3,2
> - 4,3,2,1
>
> How many ways are there to list the numbers from one to ten such that exactly one number in the list is not next to a number larger than it?

<details markdown="1">
  <summary>Click to expand solution</summary>

We are looking for sequences of numbers 1-10 which are unimodal, in the sense they strictly
increase, hit the max at 10, then decrease to the end.

In general, for a unimodal sequence of length \\(n\\) we have \\(n\\) choices of places to put the
max element \\(n\\). Once the max element is placed, we know the sequence on the left will be sorted
in increasing order, and the sequence on the right in decreasing, so our only choice is in the
selection of which elements go on the left (and then the rest must go on the right).

If I place the max element at position \\(i\\) in the sequence (numbered from 1 to \\(n\\)) then
there are \\(n-1\\) remaining numbers, and \\(i-1\\) slots on the left to choose, giving us
\\(\binom{n-1}{i-1}\\) possibilities.

Summing over all positions we get:

$$
\sum_{i=1}^n \binom{n-1}{i-1} = \sum_{i=0}^{n-1} \binom{n-1}{i} = 2^{n-1}
$$

where the last equality is a well known identity about summing binomial coefficients.

Therefore, for our question where \\(n=10\\) there are \\(2^9=512\\) possible sequences.
</details>

## Day 12

> There are six collections of three non-negative numbers that sum to 2: {2,0,0}, {1,0,1}, {0,2,0},
> {0,0,2}, {0,1,1} and {1,1,0}.
>
> How many collections of three non-negative numbers are there that sum to 24?

<details markdown="1">
  <summary>Click to expand solution</summary>
This is a classic application of the [stars and
bars](https://en.wikipedia.org/wiki/Stars_and_bars_(combinatorics)) approach.

If you are looking for how many collections (where order matters) of \\(k\\) non-negative integers
which sum to \\(n\\), your answer is given by:

$$
\binom{n + (k-1)}{k-1}
$$

In our case, \\(k=3\\) and \\(n=24\\) so the answer is \\(\binom{26}{2} = 325\\).
</details>

## Day 13

> Today's number is given in this crossnumber. In the completed grid, three different three-digit numbers each appear exactly twice. No number in the completed grid starts with 0.
> 
> | 1 | 2 | 3 |
> | 4 |   |   |
> | 5 |   |   |
>
> **Across**
> - (1.) A cube number. (3)
> - (4.) A multiple of 1. (3)
> - (5.) Today's number. (3)
>
> **Down**
> - (1.) Not equal to 1A. (3)
> - (2.) An integer. (3)
> - (3.) A cube number. (3)


<details markdown="1">
  <summary>Click to expand solution</summary>
Let's introduce some variables:

$$
\begin{array}{ccc}
a & b & c\\
d & e & f\\
g & h & i
\end{array}
$$

Each of these variables is a single digit. Let's use the notation \\([abc]\\) to denote the number
consisting of the digits \\(a, b, c\\) (i.e. \\(100a + 10b + c\\)).

First, there are only a few possible 3-digit cubes: 125, 216, 343, 512 and 729.
We know then \\([abc]\\) and \\([cfi]\\) are of this set. In particular, the last digit of
\\([abc]\\) must be the first digit of \\([cfi]\\). This leaves only the possible pairings of (125,
512), (343, 343) and (512, 216) as possibilities.

If we try \\([abc]=125, [cfi]=512\\) we get the square

$$
\begin{array}{ccc}
1 & 2 & 5\\
d & e & 1\\
g & h & 2
\end{array}
$$

Each integer appears in a pair so there must be another copy of 125 which can only possibly be
matched by 1 down, but we are told that \\([adg] \neq [abc]\\) so (125, 512) is not a possible pair.

Similarly, (512, 216) is easily discounted. This leaves only (343, 343).

$$
\begin{array}{ccc}
3 & 4 & 3\\
d & e & 4\\
g & h & 3
\end{array}
$$

The 343 pair is taken care of. The other 2 unique numbers we now know have an initial 3 and 4, and a
final 3 and 4. If we pair 3 with 3 and 4 with 4 we get

$$
\begin{array}{ccc}
3 & 4 & 3\\
4 & e & 4\\
3 & 4 & 3
\end{array}
$$

but we already used 343, we need a unique integer. Therefore the initial 3 is paired with the final
4 and vice-versa which we can fill in as:

$$
\begin{array}{ccc}
3 & 4 & 3\\
3 & 3 & 4\\
4 & 3 & 3
\end{array}
$$

Our answer is then 433.

</details>

## Day 14

> There are five ways to make a set of numbers between 1 and 4 such that the set contains the number
> 4 and the differences between adjacent numbers in the set (when the numbers are written in order)
> are all odd: {4}, {1,4}, {2,3,4}, {3,4} and {1,2,3,4}
>
> How many ways are there to make a set of numbers between 1 and 13 such that the set contains the
> number 13 and the differences between adjacent numbers in the set (when the numbers are written in
> order) are all odd?

<details markdown="1">
  <summary>Click to expand solution</summary>
Notice that for any set where the differences between adjacent numbers are odd, you can take
out the maximum element and it's still true that the differences between adjacent numbers are odd.

In reverse, if you take such a set and add in a new number which is equal to the current max plus
some odd number, you get a new set with odd differences between adjacent numbers.

So let's take an integer \\(n\\) and let's call a  set \\(S \subseteq [1, \dots, n]\\) **good for
\\(n\\)** if \\(n \in S\\) and the differences between adjacent integers are odd. We know from the
puzzle description that there are 5 sets good for 4.

If you take any \\(S\\) which is good for \\(n\\) and remove \\(n\\) from \\(S\\) you get a new set
\\(S'\\) which is good for the new max element, which we know is \\(n-k\\) for some odd \\(k\\).

Going the other way, if you take any \\(S'\\) which is good for any \\(n-k\\) where \\(k\\) is odd, you can add \\(n\\) to \\(S'\\) you get a set \\(S\\) which is good for \\(n\\). You can remove \\(n\\) as we did in the previous step to get back to where you started, so this is a 1-1 relationship.

What this tells us is that, if we let \\(f(n)\\) mean the number of good sets for \\(n\\) we have
this relationship:

$$
f(n) = f(n-1) + f(n-3) + f(n-5) + f(n-7) \dots
$$

Now we can take advantage of the fact that this means that

$$
f(n-2) = f(n-3) + f(n-5) + f(n-7) + f(n-9) \dots
$$

to do a substitution and get

$$
f(n) = f(n-1) + f(n-2)
$$

so the number of good sets we have for each \\(n\\) follows a Fibonacci growth pattern, and you can
easily check that \\(f(0) = 1\\) and \\(f(1) = 1\\) you know it follows exactly the Fibonacci
numbers.

So to answer the puzzle of how many good sets are there for \\(n = 13\\) we can look up that the
13th number in the Fibonacci sequence is 377.

</details>

## Day 15

> The sum of the digits of 224 is 8 and 8×28=224, so the number 224 is equal to 28 times the sum of its digits.
> 
> What is the only three-digit number that is equal to 21 times the sum of its digits?


<details markdown="1">
  <summary>Click to expand solution</summary>
Let's let \\(a, b\\) and \\(c\\) be the 3 digits of this number we're looking for and as in previous
puzzles let's write \\([abc]\\) to mean the number with those digits (i.e. \\(100a+10b+c\\)).

We are looking for the unique values of \\(a, b, c\\) such that \\([abc] = 21(a + b + c)\\).

Notice that 3 divides 21, so 3 must divide \\([abc]\\). It's a well known fact that if 3 divides a
number, 3 must divide the sum of it's digits. Therefore \\(a + b + c = 3k\\) for some integer
\\(k\\).

This tells us that \\([abc] = 21(a + b + c) = 21(3a) = 63a\\). Now, 9 divides \\(63a\\) so 9 divides
\\([abc]\\). Again, it's a well known divisibility rule that if 9 divides an integer, 9 divides the
sum of it's digits, so \\(a + b + c = 9b\\) for some integer \\(b\\).

Again, this tells us \\([abc] = 21(a + b + c) = 21(9b) = 189b\\) so \\([abc]\\) is some multiple of
189.

Now, we could just try multiples of 189 to find the answer.

Alternatively, we can notice that each of \\(a, b, c\\) are small, at most 9, so \\(a + b + c \leq
27\\). We also know \\(a + b + c\\) is a multiple of 9 so only 0, 9, 18 or 27 are possible.

0 isn't possible as that would give us \\([abc]=0\\) which isn't a 3-digit number. 27 requires that
\\([abc]=999\\) which we can check that \\(999 \neq 21 \times 27\\). So only 9 or 18 are possible. This
leaves only two choices to check.

If \\(a + b + c = 9\\) then \\([abc]=21\times 9 = 189\\) but \\(1 + 8 +9 \neq 9\\) so we must have
\\(a + b + c = 18\\) and \\([abc]=21\times 18 = 378\\) and indeed 378 does equal \\(21 \times (3 + 7 + 8)\\).

</details>

## Day 16

> If 22 is divided by 4, the remainder is 2. If 22 is divided by 5, the remainder is also 2.
>
> There are 5 numbers between 10 and 40 (inclusive) that give the same remainder when divided by 4
> and 5: these are 20, 21, 22, 23 and 40.
>
> How many numbers are there between 10 and 1000 (inclusive) that give the same remainder when
> divided by 4 and 5?

<details markdown="1">
  <summary>Click to expand solution</summary>
If \\(x\\) has remainder \\(k\\) when divided by 4 and 5, then \\(0\leq k \leq 3\\), \\(x=4a+k\\)
and \\(x = 5b + k\\) for some integers \\(a\\) and \\(b\\).

Therefore \\(4a = 5b\\). Let \\(C=4a=5b\\), then \\(x=C+k\\). We also see that 4 and 5 both divide
\\(C\\) so \\(C\\) is a multiple of 20.

Therefore \\(x\\) is some multiple of 20 plus 0, 1, 2 or 3.

The inverse relation holds: If \\(x = 20a + k\\) for \\(0 \leq k \leq 3\\) then \\(x\\) has
remainder \\(k\\) when divided by 4 or 5.

So the puzzle is really asking, how many numbers are there between 10 and 1000 inclusive which are
0, 1, 2 or 3 more than a multiple of 20. 

We can cleanly fit all 4 possibilities for 20, 40, 60 up to 980. Then we also have to include 1000
itself. This gives us \\(4 \times (980 / 20) + 1 = 4(49) + 1 = 197\\) in total.

</details>

## Day 17

> Magic words have the following properties:
> - Every letter is A, B, C or D.
> - The first letter is A.
> - Every A is followed by B.
> - Every B is followed by A or C.
> - Every C is followed by B or D.
> - Every D is followed by C.
>
> There are five magic words that are five letters long: ABCBA, ABABA, ABCBC, ABCDC and ABABC.
>
> How many magic words are there that are 14 letters long?

<details markdown="1">
  <summary>Click to expand solution</summary>
One thing we can notice is that we can split A, B, C and D into two pairs of roughly equivalent
letters: (A, D) and (B, C). A or D as the last letter force our hand, they can only be followed by
one specific letter. B or C on the contrary can be followed by a letter from either pair. It will be
useful for us to group them together into these pairs.

Let's define:
- \\(f(n)\\) as the number of magic words of length \\(n\\) which end in A or D
- \\(g(n)\\) as the number of magic words of length \\(n\\) which end in B or C

We can find then some recurrence relations: For any word which ends in A or D, if we remove the last
letter we must get a word ending in B or C. Going the other way, if we have a word ending in B or C
we can add A or D respectively, so we find that

$$
f(n) = g(n-1)
$$

For a word ending in B or C, removing the last letter may give us a word ending in B or C *or* a
word ending in A or D. In contrast, any word ending in A, B, C or D may have exactly one of B or C added to the end. Therefore:

$$
g(n) = f(n-1) + g(n-1)
$$

To count the total, let's introduce \\(t(n) = f(n) + g(n)\\). We can play around to find:

$$
\begin{aligned}
t(n) &= f(n) + g(n)\\
&= (g(n-1)) + (f(n-1) + g(n-1))\\
&= (g(n-1)) + t(n-1)\\
&= (f(n-2) + g(n-2)) + t(n-1)\\
&= t(n-2) + t(n-1)\\
&= t(n-1) + t(n-2)
\end{aligned}
$$

Then, as we know that A must be the first letter, there is only one magic word of length 1 and none
of length 0, so \\(t(0) = 1, t(1) = 1\\) so our sequence of \\(t\\) values is the Fibonacci
sequence.

To find \\(t(14)\\) we can either compute or look up the 14th Fibonacci number which is 377.

</details>

## Day 18

> The expansion of \\((3x-2)^2\\) is \\(9x^2-12x+4\\). The sum of the coefficients of
> \\(9x^2-12x+4\\) is 1.
>
> What is the sum of the coefficients in the expansion of \\((3x-1)^9\\)?


<details markdown="1">
  <summary>Click to expand solution</summary>
The trick here is that for any polynomial \\(p(x) = a_kx^k + a_{k-1}x^{k-1} + \dots + a_1x+a_0\\)
if we evaluate \\(p\\) at 1, we get the sum of the coefficients. All of the \\(x^i\\) terms just
become 1 so we get \\(p(1) = a_k + a_{k-1} + \dots + a_1 + a_0\\).

Therefore to find the sum of coefficients of \\((3x-1)^9\\) we don't need to expand it out, we can
just compute \\((3(1)-1)^9 = 2^9 = 512\\).
</details>

## Day 19

> Put the digits 1 to 9 (using each digit exactly once) in the boxes so that the sums are correct.
> The sums should be read left to right and top to bottom ignoring the usual order of operations.
> For example, 4+3×2 is 14, not 10. Today's number is the product of the numbers in the red boxes.

$$
\begin{array}{ccccccc}
\fcolorbox{black}{pink}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & \times & \fcolorbox{black}{white}{$\phantom{00}$} & = & 5 \\
\times & \colorbox{gray}{$\phantom{00}$} & - & \colorbox{gray}{$\phantom{00}$} & + & & \\
\fcolorbox{black}{white}{$\phantom{00}$} & - & \fcolorbox{black}{pink}{$\phantom{00}$} & + & \fcolorbox{black}{pink}{$\phantom{00}$} & = & 10 \\
+ & \colorbox{gray}{$\phantom{00}$} & + & \colorbox{gray}{$\phantom{00}$} & + & & \\
\fcolorbox{black}{white}{$\phantom{00}$} & \div & \fcolorbox{black}{white}{$\phantom{00}$} & + & \fcolorbox{black}{white}{$\phantom{00}$} & = & 7 \\
= & & = & & = & & \\
29 & & 0 & & 15 & &
\end{array}
$$

<details markdown="1">
  <summary>Click to expand solution</summary>
Let's put variables to each box:

$$
\begin{array}{ccccccc}
a & + & b & \times & c & = & 5 \\
\times &  & - &  & + & & \\
d & - & e & + & f & = & 10 \\
+ &  & + &  & + & & \\
g & \div & h & + & i & = & 7 \\
= & & = & & = & & \\
29 & & 0 & & 15 & &
\end{array}
$$

First, note that \\((a + b) \times c = 5\\). 5 is prime so either 5 divides \\(a + b\\) or \\(c\\).
Also each factor must be \\(\leq 5\\) so really either \\(a + b = 5\\) or \\(c = 5\\).

If \\(c = 5\\) then \\(a + b = 1\\) which isn't possible as both are \\(\geq 1\\), so we must have
\\(a + b = 5, c = 1\\).

The only way \\(a + b = 5\\) can be true now that 1 is taken is via 2 and 3, so \\(\\{a,b\\} =
\\{2,3\\}\\).

Now, the first column tells us that \\(ad + g = 29\\). We know \\(4 \leq g \leq 9\\) so \\(20 \leq
ad \leq 25\\). If \\(a = 2\\) then \\(d \geq 10\\) which isn't possible. Therefore \\(a = 2, b =
3\\).

$$
\begin{array}{ccccccc}
3 & + & 2 & \times & 1 & = & 5 \\
\times &  & - &  & + & & \\
d & - & e & + & f & = & 10 \\
+ &  & + &  & + & & \\
g & \div & h & + & i & = & 7 \\
= & & = & & = & & \\
29 & & 0 & & 15 & &
\end{array}
$$

Now the same inequality says \\(20 \leq 3d \leq 25\\). The only multiples of three possible are 21
and 24, so \\(d\\) is either 7 or 8.

If \\(d = 7\\), then \\(g = 8\\) so either way 8 is taken, by either \\(d\\) or \\(g\\).

Taking a slight detour to the last column, \\(1 + f + i = 15\\) tells us \\(f + i = 14\\). We know
both can't equal 7, so either it's 6 and 8, or 9 and 5. But we know that 8 is taken, so it must be 9
and 5: \\(\\{f, i\\} = \\{5, 9\\}\\).

Coming back to 8 being either \\(d\\) or \\(g\\): If \\(d = 8\\) then \\(3d + g = 29 \implies g =
5\\) but we now know that 5 is either \\(f\\) or \\(i\\), so this isn't possible. Therefore \\(g =
8\\) and \\(d\\) must be 7.

$$
\begin{array}{ccccccc}
3 & + & 2 & \times & 1 & = & 5 \\
\times &  & - &  & + & & \\
7 & - & e & + & f & = & 10 \\
+ &  & + &  & + & & \\
8 & \div & h & + & i & = & 7 \\
= & & = & & = & & \\
29 & & 0 & & 15 & &
\end{array}
$$

The last row now tells us \\(8 = (7-i)h\\) so \\(h\\) is a factor of 8. 1, 2 and 8 are gone, so only
4 remains: \\(h = 4\\) and by extension \\(i = 5\\).

We can easily figure out then from the remainder that \\(f = 9\\) and \\(e = 6\\) to get our final
grid:

$$
\begin{array}{ccccccc}
3 & + & 2 & \times & 1 & = & 5 \\
\times &  & - &  & + & & \\
7 & - & 6 & + & 9 & = & 10 \\
+ &  & + &  & + & & \\
8 & \div & 4 & + & 5 & = & 7 \\
= & & = & & = & & \\
29 & & 0 & & 15 & &
\end{array}
$$

So our answer is \\(3 \times 6 \\times 9 = 162\\).

</details>

## Day 20

> 2026³ is 8316073576. The last three digits of 2026³ are 576.
>
> What are the last three digits of 2026⁹⁸⁷⁶⁵⁴³²¹⁰?


<details markdown="1">
  <summary>Click to expand solution</summary>
Asking for the last 3 digits is the same as asking for remainder modulo 1000, so we want to
calculate \\(2026^{9876543210}\ \mathrm{mod}\ 1000\\). As 2026 is 26 mod 1000 we can replace that
immediately with \\(26^{9876543210}\ \mathrm{mod}\ 1000\\).

There are a few possible avenues we could try, e.g. [Euler's
theorem](https://en.wikipedia.org/wiki/Euler%27s_theorem) but it's tricky as the numbers involved
are not coprime. Instead we can hope that the powers of 26 have some nice structure we can use.

If we compute \\(26^k\ \mathrm{mod}\ 1000\\) for some small values of \\(k\\) we do find a sequence
which repeats: 26, 676, 576, 976, 376, 776, 176 then back to 576. Once we have a loop then we know
that sequence will continue forever so we have a structure like

```
26 → 676 → 576 → 976 → 376 → 776 → 176
            ↑                       │
            └───────────────────────┘
```

We can read from this that as after the first 3 steps we have a loop of length 5, so:

$$
26^{3 + k} \equiv 26^{3 + k + 5i}\ \mathrm{mod}\ 1000
$$

for any integer \\(i\\). In other words, after the first 3 we can take the whole rest of the
sequence and take a remainder when divided by 5 to find where we fall in the loop. We find that

$$
2026^{9876543210} \equiv 26^{9876543210} \equiv 26^{3 +9876543207} \equiv 26^{3 + 2} \equiv 26^5 =
376\ \left(\mathrm{mod}\ 1000\right)
$$

</details>

## Day 21

> Two vertices of a triangle lie at the points (22,-11) and (18,-19). The third vertex lies on the
> parabola \\(y = x^2\\). What is the smallest possible area that the triangle could have?

<details markdown="1">
  <summary>Click to expand solution</summary>
Using the [shoelace formula](https://en.wikipedia.org/wiki/Shoelace_formula) we can write a formula
for the area of the triangle where the three points are (22, -11), (18, -19) and \\((x,x^2)\\). We
get:

$$
\begin{aligned}
&\frac{1}{2}\left|(22(-19) - (-11)(18)) + (18x^2-(-19)x) + (x(-11) - x^2(22))\right|\\
&= \frac{1}{2}|(-418 + 198) + (18x^2+19x) + (-11x - 22x^2)|\\
&= \frac{1}{2}|-220 - 4x^2+8x|\\
&= \frac{1}{2}|4x^2-8x+220|\\
&=|2x^2-4x+110|
\end{aligned}
$$

Then as \\(2x^2-4x+110\\) is always positive, this is equal to \\(2x^2-4x+110\\).

We can find the minimum then by taking a derivative and finding where it is zero. The derivative is
\\(4x-4\\), so if \\(4x-4=0\\) then \\(x = 1\\).

This gives us a triangle with vertices (22, -11), (18, -19), (1, 1) with area 108.
</details>

## Day 22

> There are five positive numbers less than 50 whose digits are all non-zero and add up to 9. There
> are 9, 18, 27, 36 and 45.
>
> How many positive integers are there whose digits are all non-zero and add up to 9?


<details markdown="1">
  <summary>Click to expand solution</summary>
We can again use [stars and bars](https://en.wikipedia.org/wiki/Stars_and_bars_(combinatorics))
method to approach this.

As our target total is 9, each of the integers which sum up to 9 must be less \\(\leq 9\\). This
means instead of thinking in terms of the digits of a number we can instead just think about ordered
sets of numbers, i.e. instead of thinking about "45" we can think of it just in terms of the
collection (4, 5).

If we fix the number of digits first, we can ask "how many ordered collections of \\(k\\)
integers are all non-zero and add up to 9". This can again be answered with the [stars and
bars](https://en.wikipedia.org/wiki/Stars_and_bars_(combinatorics)) method, which tells us for any
pair of positive integers \\(n\\) and \\(k\\), the number of \\(k\\)-tuples of positive integers
whose sum is \\(n\\) is equal to \\(\binom{n - 1}{k - 1}\\).

Therefore, for \\(k\\) digits we have \\(\binom{9-1}{k-1} = \binom{8}{k-1}\\) possibilities. To find
the total number of possibilities we can then sum over all possible numbers of digits. We can only
have at most 9 digits as all the 10-digit numbers with no zeros would sum to 10 or more. So our
total is given by:

$$
\begin{aligned}
\sum_{i=1}^9 \binom{8}{i-1} = \sum_{i=0}^8 \binom{8}{i} = 2^8 = 256
\end{aligned}
$$

</details>

## Day 23

> Very magic words have the following properties:
> - Every letter is A, B or C.
> - The word contains exactly one A.
> - The word contains at most one C.
> - There are four very magic words that are two letters long: CA, AB, BA and AC.
>
> How many very magic words are there that are 14 letters long?

<details markdown="1">
  <summary>Click to expand solution</summary>
Each word contains exactly 1 A, so we have 14 choices of where to put this A. Then, there is
possibly one C. There are 13 remaining places where that C could be, or a 14th option where there is
no C at all. The remaining places are then all filled with B's so we get a total of \\(14\times
14=196\\) words.
</details>

## Day 24

> What is 50% of 712 plus 712% of 50?

<details markdown="1">
  <summary>Click to expand solution</summary>
We can solve this by taking advantage of the fact that x% of y is the same as y% of x. So 50% of 712
\+ 712% of 50 is the same as 50% of 712 + 50% of 712 which is 100% of 712.
</details>
