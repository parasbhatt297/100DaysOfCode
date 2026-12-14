mp = {}

mp["a"] = 10
mp["b"] = 20
mp["a"] = 50

for key in mp:
    print(key ,":", mp[key])
    #Accessing elements
    print(mp[key])
    print(mp["c"])

#Traverse Keys
for key in mp:
    print(key)

#traverse both
for 