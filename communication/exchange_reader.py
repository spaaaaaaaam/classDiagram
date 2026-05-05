# the job of this script is to read the talk.txt file to get output from AI
def talker():
    run = True
    turn = "client"
    var_inputs = ""

    def proc_inps(inputs):
        proc_inputs = []
        count = 0
        for i in range(0, inputs.count("\n")):
            skip = False
            value = ""
            backslash = "\n"
            while not skip and (count +1 < len(inputs)):
                if inputs[count]  == "\n":
                    if not count == 1:
                        proc_inputs.append(int(value))
                    else:
                        proc_inputs.append(value)
                    value = ""
                    count+= 1
                else:
                    value += inputs[count]
                    count += 1
            skip = False
        return(proc_inputs)


    # read file
    talk = open("communication/talk.txt","r")
    var_inputs = proc_inps(talk.read())
    try:
        turn = var_inputs[0]
        var_inputs.pop(0)
        talk.close()
    except:
        pass

    if turn == "C":
        # write to file
        talk = open("communication/talk.txt","w")
        write = "P\n1\n2\n3\n4\n5\n6\n7\n8\n9" # P\n{var}\n{var}\n{var}...
        talk.writelines(write)
        talk.close()
        return(var_inputs)
        #print("read inputs, wrote outputs")
    else:
        print("waiting for input")
        return([])

