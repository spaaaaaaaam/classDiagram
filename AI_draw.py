import pygame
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

class apple(entity):
    def __init__(self,x,y,color):
        super.__init__(self,x,y,color)
    def check_if_eaten(self):
        pass #if Agent is on then it is eaten

class bear(entity):
    def __init__(self,x,y,color,hp,str):
        self.health = hp
        self.strength = str
        super.__init__(self,x,y,color)

class Agent(entity):
    def __init__(self,x,y,color,ANN = "player"):
        if not ANN == "player":
            AI_net = ANN
        super.__init__(self,x,y,color)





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

ents = [entity(1,1,[255,0,0])]
while running:
    exchange_reader.talker()

    screen.fill(WHITE)
    for i in range(0,len(ents)):
        ents[i].draw()
    draw_grid()

    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False

    pygame.display.flip()

pygame.quit()