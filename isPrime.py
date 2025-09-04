class Prime:
    def __init__(self):
        self.num=0

    def isPrime(num: int) -> bool:
        for i in range(2,num):
            if(num%i==0): return False
        
        return True
        

n = int(input("Enter the number : "))
if Prime.isPrime(n)==True: print("Prime Number !")
else: print("Not a Prime Number!")