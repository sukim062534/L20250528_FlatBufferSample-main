#include <iostream>
#include "flatbuffers/flatbuffers.h"
#include "monster_generated.h" //Byte Array <-> Object Utility function

//using namespace flatbuffers;

int main()
{
	flatbuffers::FlatBufferBuilder builder;
	auto weapon = CreateWeaponDirect(builder, "¸ÁÄ¡", 10, Grade_unique);
	auto monster = CreateMonsterDirect(builder, "aaaa", 100, 0, 0, weapon);
	builder.Finish(monster);
	const uint8_t* flatbuffer = builder.GetBufferPointer();
	//send

	//recv
	const auto Snowman = GetMonster(flatbuffer);

	std::cout << Snowman->name()->c_str() << std::endl;
	std::cout << Snowman->health() << std::endl;
	std::cout << Snowman->mp() << std::endl;
	std::cout << Snowman->gold() << std::endl;
	std::cout << Snowman->weapons()->name()->c_str() << std::endl;
	std::cout << EnumNameGrade(Snowman->weapons()->grade()) << std::endl;

	return 0;
}