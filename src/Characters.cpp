#include "Characters.h"

void CharacterManager::GenerateInitialCharacters(int NumOfCharacters, int InitialAge, NameGenerator NameGenerator)
{
    
CharacterGivenName.resize(50);
CharacterSurname.resize(50);
CurrentLocation.resize(50);
for(int i = 0; i < NumOfCharacters-1; i++)
{
    std::string Name = NameGenerator.GenerateName();
    std::string Surname = NameGenerator.DetermineSurname();
    uint Location = DetermineLocation();
    CharacterGivenName[i] = Name;
    CharacterSurname[i] = Surname;
    CurrentLocation[i] = Location;
    CharacterAge[i] = InitialAge;

}
}

uint CharacterManager::DetermineLocation()
{
    bool IsLand = false;
    uint Location;

    while(!IsLand)
    {
        std::uniform_int_distribution<uint> DeterminedTile(0,map.TileID.size()-1);

Location = DeterminedTile(Gen);


if(map.TileHash[Location] == map.River || map.TileHash[Location] == map.Ocean)
{
   
   IsLand = true;
}

    }
    


    return Location;


}