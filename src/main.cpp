// game loop
// paddles + controls
// scoring system
// create the ball 
// ball physics

#include <SFML/Graphics.hpp>
int WINDOW_WIDTH = 800;
int WINDOW_HEIGHT = 600;

int main() {
    sf::RenderWindow window(sf::VideoMode({WINDOW_WIDTH, WINDOW_HEIGHT}), "Pong Game");
  
    
    // Start the game loop
    while (window.isOpen())
    {
        // Process events
        while (const std::optional event = window.pollEvent())
        {
            // Close window: exit
            if (event->is<sf::Event::Closed>())
                window.close();
        }
  
        // Clear screen (black)
        window.clear(sf::Color::Black);
  
        // Update the window
        window.display();
    }
    
    return 0;
}

