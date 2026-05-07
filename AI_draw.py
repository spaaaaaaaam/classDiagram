
import pygame # why isnt this working
import random
import time
import communication
from communication import exchange_reader


class entity:
    def __init__(self,x,y,color):
        self.x = x
        self.y = y
        self.color = color
    def draw(self):
        # Convert grid coords → pixel center
        pix_x = self.x * CELL_SIZE + CELL_SIZE // 2
        pix_y = self.y * CELL_SIZE + CELL_SIZE // 2

        pygame.draw.circle(screen, self.color, (pix_x, pix_y), CELL_SIZE // 3)

    def get_loc(self):
        return([self.x,self.y])

    def isCollideing(self,xWere, yWere):
        if self.x == xWere and self.y == yWere:
            return True
        else:
            return False

class apple(entity):
    def __init__(self,x,y):
        entity.__init__(self,x,y,[235,30,10])

    def on_turn(self):
        pass #if Agent is on then it is eaten



class bear(entity):
    def __init__(self,x,y,hp,stren):
        self.health = hp
        self.strength = stren
        entity.__init__(self,x,y,[120,100,50])
    def on_turn(self):
        self.x += random.randint(0,2) -1
        self.y += random.randint(0,2) -1
        if self.y > 15:
            self.y -= 2
        elif self.y < 0:
            self.y+=2
        if self.x > 20:
            self.x -=2
        elif self.x < 0:
            self.x += 2
class Agent(entity):
    def __init__(self,x,y,hp):
        self.health = hp
        self.food = 20
        entity.__init__(self,x,y,[225,200,0])
    def on_turn(self):
        pass

    def check_col(self):
        pass# this need to tell the the agent if there is anything on it tile (apple or bear

    def action(self,action): # if then soup of possible actions to for the agent to take
        if action == "up" and self.y < 14:
            self.y+=1
        if action == "down" and self.y > 0:
            self.y -= 1
        if action == "right" and self.x < 19:
            self.x += 1
        if action == "left" and self.x > 0:
            self.x -=1





pygame.init()

# Screen setup
WIDTH, HEIGHT = 800, 600
screen = pygame.display.set_mode((WIDTH, HEIGHT))
pygame.display.set_caption("AI run")

# Colors
WHITE = (20, 150, 40)
GRAY = (0, 0, 0)

# Grid settings
CELL_SIZE = 40  # size of each square

running = True



def draw_grid():
    # Vertical lines
    for x in range(0, WIDTH, CELL_SIZE):
        pygame.draw.line(screen, GRAY, (x, 0), (x, HEIGHT))
    # Horizontal lines
    for y in range(0, HEIGHT, CELL_SIZE):
        pygame.draw.line(screen, GRAY, (0, y), (WIDTH, y))



running = True

ents = []

def reset_sim():
    global ents
    ents = [Agent(1, 1, 100)]
    for i in range(0, 5):
        ents.append(bear(random.randint(0, 19), random.randint(0, 14), 1, 1))
        ents.append(apple(random.randint(0, 19), random.randint(0, 14)))

reset_sim()
while running:



    screen.fill(WHITE)
    for i in range(0,len(ents)):
        ents[i].on_turn()
        ents[i].draw()

        # manage ents
        if ents[i].isCollideing(ents[0].x, ents[0].y):
            if ents[i].color == [235,30,10]: # apple
                ents[0].health += 1
                ents[0].food += 25
                ents[i].x = random.randint(0, 19)
                ents[i].y = random.randint(0, 14)
            elif ents[i].color == [120,100,50]:
                ents[0].health -= 45

        # get inputs for AI
        AgentSeeApp = ""
        AgentSeeBear = ""
        for x in range(0,5):
            for y in range(0,5):
                if ents[i].isCollideing(ents[0].x + (x -2), ents[0].y +(y-2)):
                    if ents[i].color == [235,30,10]: # apple
                        AgentSeeApp += "1\n"
                    else:
                        AgentSeeApp += "0\n"
                    if ents[i].color == [120,100,50]: # bear
                        AgentSeeBear = "1\n"
                    else:
                        AgentSeeBear += "0\n"
                else:
                    AgentSeeApp += "0\n"
                    AgentSeeBear += "0\n"
    # fake inputs:
    inputs = []
    for i in range(0,4):
        inputs.append(random.randint(0,1))


    #inputs = exchange_reader.talker(4,[AgentSeeApp + AgentSeeBear] ) # reall inputs
    time.sleep(1)

    draw_grid()

    # agent control and managment
    ents[0].check_col()
    if inputs[0] == 1:
        ents[0].action("right")
    elif inputs[1] == 1:
        ents[0].action("left")
    elif inputs[2] == 1:
        ents[0].action("up")
    elif inputs[3] == 1:
        ents[0].action("down")
    ents[0].food -= 1
    if ents[0].food < 1:
        ents[0].health -= 1
    if ents[0].health < 1:
        reset_sim()
        print("Agent has died")

    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False

    pygame.display.flip()

pygame.quit()
print("Agent has died")

