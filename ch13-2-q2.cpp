/*
Put the MonsterType enumeration inside a namespace. Then, create a main() function and instantiate a troll. The program should compile.
*/

/*
My Solution:

/*
Define an unscoped enumerated type named MonsterType to choose between the following monster races: orc, goblin, troll, ogre, and skeleton.

*/
namespace npcType
{
	enum MonsterType
	{
		orc,
		goblin,
		troll,
		ogre,
		skeleton,
	};
}

int main()
{
	npcType::MonsterType monster{ npcType::troll };

	return 0;
}

*/