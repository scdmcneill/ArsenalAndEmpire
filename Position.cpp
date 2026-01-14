#include "Position.h"

Position::Position()
{
	xCoord = 0;
	yCoord = 0;
}

Position::Position(int x, int y)
{
	xCoord = x;
	yCoord = y;
}

sf::Vector2f Position::getPosition() const
{
	return sf::Vector2f({ xCoord, yCoord });
}

void Position::setPosition(int x, int y)
{
	xCoord = x;
	yCoord = y;
}

void Position::setXCoord(int x)
{
	xCoord = x;
}

void Position::setYCoord(int y)
{
	yCoord = y;
}