
import pygame

# Initialize pygame
pygame.init()

# Game window settings
WIDTH = 900
HEIGHT = 600

screen = pygame.display.set_mode((WIDTH, HEIGHT))
pygame.display.set_caption("Deep Sea Explorer")

# Ocean background color
BLUE = (0, 50, 100)

# Game loop
running = True

while running:

    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False

    screen.fill(BLUE)

    pygame.display.update()

pygame.quit()
