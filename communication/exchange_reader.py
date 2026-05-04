# the job of this script is to read the talk.txt file to get output from AI

run = True
turn = "CPP"
inputs = []
while run:
    if turn == "CPP":
        talk = open("talk.txt","r")
        inputs = talk.read()
        print("bp")
    talk = open("talk.txt","w")
