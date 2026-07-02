#include "player.h"
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Window/Keyboard.hpp>

int main() {
  sf::RenderWindow window(sf::VideoMode({800, 600}), "Minecraft SFML");

  player player;

  while (window.isOpen()) {
    while (const std::optional event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>())
        window.close();
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) {
      player.move(0.f, -1.f);
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) {
      player.move(0.f, 1.f);
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) {
      player.move(-1.f, 0.f);
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) {
      player.move(1.f, 0.f);
    }

    window.clear(sf::Color::Black);

    player.draw(window);

    window.display();
  }

  return 0;
}
