def factorial(n):
    print("Calling Factorial (",n,")",sep="")
    if n==0 or n==1:
        return 1
    return n*factorial(n-1)




num=int(input("Enter a number: "))
answer=factorial(num)
print("Factorial of", num, "is:", answer)
