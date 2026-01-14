#include <SFML/Graphics.hpp>
#include "Position.h"
#include "RNG.h"

int main() {
	// ------------------------------------------------------------------------------- //
	// Font Settings (Possibly Turn into Class)
	sf::Font font("BebasNeue-Regular.ttf");
	sf::Text text(font);
	text.setString("Hello World");
	text.setCharacterSize(24);
	text.setFillColor(sf::Color::Red);

	// Position Testing
	Position position1(0, 0);
	
	// Header UI
	sf::RectangleShape rectangle1(sf::Vector2f({1200, 100}));
	rectangle1.setPosition(position1.getPosition());
	rectangle1.setFillColor(sf::Color(200, 140, 14));

	// ------------------------------------------------------------------------------- //
	// 
	// RNG Testing
	RNG random;
	int roll = random.generateInt(1, 100);
	std::string randomString = random.getLastIntAsString();

	sf::Text randomText(font);
	randomText.setString(randomString);
	randomText.setCharacterSize(30);
	randomText.setFillColor(sf::Color::Green);
	randomText.setPosition(sf::Vector2f({ 400, 200 }));

	// ------------------------------------------------------------------------------- //
	// 
	// Create the window
	sf::RenderWindow window(sf::VideoMode({ 1200, 1200 }), "Arsenal and Empire");

	// Run the program as long as the window is open
	while (window.isOpen())
	{
		// Check all the window's events that were triggered since the last iteration
		while (const std::optional event = window.pollEvent())
		{
			// "Close Requested" event: we close the window
			if (event->is<sf::Event::Closed>())
				window.close();
		}

		// Clear the window with black color
		window.clear(sf::Color::Black);

		// Draw here
		window.draw(text);
		window.draw(rectangle1);
		window.draw(randomText);
		// End the current frame
		window.display();
		
	}
	return 0;
}