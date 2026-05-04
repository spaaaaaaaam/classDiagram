# the job of this script is to read the talk.txt file to get output from AI

run = True
turn = "client"
var_inputs = ""

def proc_inps(inputs):
    proc_inputs = []
    count = 1
    for i in range(0, inputs.count("\n")):
        skip = False
        value = ""
        backslash = r"\n"
        while not skip and (count < len(inputs)):
            if inputs[count] + inputs[count + 1] == r"\n":
                count+= 2
                skip == True
                break
            else:
                value += inputs[count]
                count += 1
        proc_inputs.append(int(value))
        skip = False
    input(proc_inputs)
    return

while run:
    if turn == "CPP":
        talk = open("talk.txt","r")
        var_inputs = proc_inps(talk.read())
        print("bp")
    talk = open("talk.txt","w")
