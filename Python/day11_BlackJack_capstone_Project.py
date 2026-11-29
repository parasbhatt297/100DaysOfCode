from art import blackjack_art
import random
cards = [11 , 2, 3, 4, 5, 6, 7 , 8 , 9 , 10 , 10 ,10 ,10]

def solveComputer(nums , user):
    tsum = nums[0]
    while tsum<=17 or tsum<sum(user) :
        val = random.choice(cards)
        nums.append(val)
        tsum+=val
    
def showfinal(user , computer):
    print(f"Your final hand : {user} , final score : {sum(user)}")
    print(f"Computer's final hand : {computer} , final score : {sum(computer)}")


def playBlackJack():
    print(blackjack_art)
    user_list =[]
    computer_list = [] 
    first = random.choice(cards)
    second = random.choice(cards)
    user_list.append(first)
    user_list.append(second)
    computer_list.append(random.choice(cards))
    while True:
        if(sum(user_list))>21:
            showfinal(user_list , computer_list)
            print("You Lose!🥹")
            return
        print(f"Your cards : {user_list}, Current Score: {sum(user_list)}")
        print(f"Computers First Card: {computer_list[0]}")
        if( input("Type 'y' to get another card, type 'n' to pass: ").lower()=='n'):
            solveComputer(computer_list,user_list)
            if sum(computer_list)>21  :
                showfinal(user_list , computer_list)
                print("Opponent Went over! You win😁")
            elif sum(user_list)>sum(computer_list):
                showfinal(user_list , computer_list)
                print("You Win!!!!😍")
            elif sum(computer_list)==sum(user_list):
                showfinal(user_list , computer_list)
                print("It's a Draw!😱")
            else:
                showfinal(user_list , computer_list)
                print("You Lose!😭")
            return
        else : user_list.append(random.choice(cards))
        
    





while (input("Do you want to play a game of Blackjack? Type 'y' or 'n': ").lower()=='y'):
    playBlackJack()