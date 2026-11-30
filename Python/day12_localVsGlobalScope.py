counter = 10

def modify ():
    counter = 12 # here it's local counter and 
    print(counter)
def modify_global():
    global counter   # It Tells Python that we are accessing global variable and not creating our local counter
    counter = 12
    print(counter)
print(f"Global Counter value is : {counter}")
modify()          #This Function can't modify global
print(f"Global Counter value is : {counter}")
modify_global()   #this function will modify global!
print(f"Global Counter value is : {counter}")