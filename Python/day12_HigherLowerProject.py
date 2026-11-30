from day12_project_asset import data
from art import higherlower_art  , vs_art 
import random


def correct_guess(a , b , user_guess):
    if (user_guess != 'a' and user_guess != 'b'): return False
    if a["follower_count"]>=b["follower_count"] and user_guess == 'a': return True
    elif b["follower_count"]>=a["follower_count"] and user_guess =="b":return True
    return False

print(higherlower_art + "\n")

def play():
    a = random.choice(data)
    b = random.choice(data)
    ans = True
    correct = 0
    while ans :
        print(f"Compare A: {a['name']}, a {a['description']}, from {a['country']}.")
        print(vs_art)
        print(f"Against B: {b['name']}, a {b['description']}, from {b['country']}.")
        user_answer = input("Who has more followers ? Type 'A' or 'B' ").lower()
        if(correct_guess(a , b , user_answer)):
            correct+=1
            if user_answer=='b':  
                a = b
            b = random.choice(data)
            print(higherlower_art + "\n")
            print(f"You are Right! Current Score : {correct}")
        else : 
            ans = False
            print(f"Sorry! That's Wrong ! Final Score : {correct}")


play()

            
