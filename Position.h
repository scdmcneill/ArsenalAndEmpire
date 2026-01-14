#pragma once
#include <SFML/Graphics.hpp>

class Position {
public:
	Position();
	Position(int x, int y);

	sf::Vector2f getPosition() const;
	void setPosition(int x, int y);
	void setXCoord(int x);
	void setYCoord(int y);

private:
	float xCoord;
	float yCoord;
};