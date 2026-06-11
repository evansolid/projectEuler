import numpy as np
import math
from helpers.funcs import *
from decimal import Decimal, getcontext
import random
import itertools

answers = []
answersnum = []

input = """5616185650518293 ;2 correct
3847439647293047 ;1 correct
5855462940810587 ;3 correct
9742855507068353 ;3 correct
4296849643607543 ;3 correct
3174248439465858 ;1 correct
4513559094146117 ;2 correct
7890971548908067 ;3 correct
8157356344118483 ;1 correct
2615250744386899 ;2 correct
8690095851526254 ;3 correct
6375711915077050 ;1 correct
6913859173121360 ;1 correct
6442889055042768 ;2 correct
2321386104303845 ;0 correct
2326509471271448 ;2 correct
5251583379644322 ;2 correct
1748270476758276 ;3 correct
4895722652190306 ;1 correct
3041631117224635 ;3 correct
1841236454324589 ;3 correct
2659862637316867 ;2 correct"""

input = input.split("\n")
answers = [i[0:16] for i in input]
answersnum = [i[8] for i in input]


def check(num):
    b = 0
    difference = 0
    for i in answers:
        correct = 0
        for j in range(16):
            if i[j] == str(num)[j]:
                correct += 1
        difference += abs(correct - int(answersnum[b]))
        b += 1
    return difference

def change(num):
    a = random.randint(0,len(str(num))-1)
    b = random.randint(0,9)
    if a == 0:
        b = random.randint(1,9)
    num = list(str(num))
    num[a] = str(b)
    num = int("".join(num))
    return num


lowest = 10**10
guess = 1111111111111111
lowestnum = guess

while lowest > 0:
    guess = lowestnum

    for i in range(5):
        guess = change(guess)
    #print(lowest, guess)

    a = check(guess)
    if a <= lowest and lowestnum != guess:
        lowest = a
        lowestnum = guess
        print(lowest, lowestnum)
