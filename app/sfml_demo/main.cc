#include <SFML/Graphics.hpp>

int main(int argc, char** argv)
{
    sf::RenderWindow window{sf::VideoMode::getFullscreenModes().at(0),
                            "SFML Demo"};

    while (window.isOpen())
    {
        while (const std::optional event{window.pollEvent()})
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }
        window.clear();
        sf::RectangleShape rect{sf::Vector2f{300, 100}};
        rect.setFillColor(sf::Color{255, 255, 0});
        rect.setPosition(sf::Vector2f{300, 200});
        window.draw(rect);
        window.display();
    }
}
