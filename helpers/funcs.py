import numpy as np

# returns if a number is prime or not
def prime(n):
    # 1 or less is not prime
    if int(n) != n:
        return False
    if n<=1:
        return False
    for i in range(2,int(n**0.5+1)):
        if(n%i==0):
            return False
    return True

# generates a list of primes up to n
def primes(n):
    primes = np.array([range(int(n**0.5+1),n)])
    for i in range(2,int(n**0.5+1)):
        primes = primes*np.sign(np.mod(primes,i))
    for i in range(int(n**0.5),1,-1):
        if(prime(i)):
            primes = np.insert(primes,0,i)
    primes = primes[primes!=0]
    return primes

# Returns how many factors a number has
def factors(n):
    facts = 0
    for i in range(1,int(n**0.5)+1):
        if n%i == 0:
            facts += 1
    return facts*2

#returns how many prime factors a number has
def primeFactors(n):
    facts = 0
    for i in range(1,int(n**0.5)+1):
        if(prime(i)):
            if n%i == 0:
                facts += 1
    return facts

def alphabetical(input):
    sum = 0
    for i in input:
        sum += ord(i)-64
    return sum

def roman2int(input):
    value = {'I': 1, 'V': 5, 'X': 10, 'L': 50, 'C': 100, 'D': 500, 'M': 1000}
    sum = 0
    prevValue = 0

    for c in input:
        currentValue = value[c]
        sum += (currentValue - 2 * prevValue) if (currentValue > prevValue) else currentValue
        prevValue = currentValue
    return sum

def int2roman(input):
    romans = {1000:"M",900:"CM",500:"D",400:"CD",100:"C",90:"XC",50:"L",40:"XL",10:"X",9:"IX",5:"V",4:"IV",1:"I"}
    num = ""
    for i in romans:
        for j in range(100):
            if input-i>=0:
                input -= i
                num += romans[i]
    return num


""" # Solution for problem 58
num = 1
numP = 0
for i in range(1,13379):
    for j in range(4):
        num += 1
        if prime((2*(i)+1)**2-2*i*j):
            numP += 1
    if numP/num <0.1:
        print(i, numP/num , 2*i+1)

"""

""" # Solution for problem 14
def triangle(n):
    return (n*(n+1))/2
num = 1
while factors(triangle(num)) <= 500:
    print(triangle(num), factors(num))
    num+=1
print(triangle(num), factors(triangle(num)))

"""

""" Solution for problem 100
def a(n):
    if n>0:
        result = 3*a(n-1)+2*c(n-1)+1
    else:
        return 3
    return result

def c(n):
    if n>0:
        result = 4*a(n-1)+3*c(n-1)+2
    else:
        return 5
    return result

i = 1070379110497.0
print((1+(1+4*(0.5*i*(i-1)))**0.5)/2)
"""

""" Solution for problem 18 and 67
import numpy as np
import math
from helpers.funcs import *
from decimal import Decimal, getcontext
import random

nums = "triangle"
nums = nums.split("\n")
nums = [i.split(" ") for i in nums]
nums = nums[::-1]

len = len(nums)
for i in range(len-1):
    for j in range(len-i-1):
        nums[i+1][j] = int(nums[i+1][j]) + max(int(nums[i][j]),int(nums[i][j+1]))
print(nums)
"""