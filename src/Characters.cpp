#include "Characters.h"

void CharacterManager::GenerateInitialCharacters(int NumOfCharacters, int InitialAge, NameGenerator NameGenerator)
{
    
CharacterGivenName.resize(NumOfCharacters);
CharacterSurname.resize(NumOfCharacters);
CurrentLocation.resize(NumOfCharacters);
CharacterAge.resize(NumOfCharacters);
CharacterCongenitalTrait.resize(NumOfCharacters);
for(int i = 0; i < NumOfCharacters-1; i++)
{
    std::string Name = NameGenerator.GenerateName();
    std::string Surname = NameGenerator.DetermineSurname();
    uint Location = DetermineInitialLocation();
    std::string CongenitalTrait = DetermineCongenitalTrait(i);
    CharacterGivenName[i] = Name;
    CharacterSurname[i] = Surname;
    CurrentLocation[i] = Location;
    CharacterAge[i] = InitialAge;
    CharacterCongenitalTrait[i] = CongenitalTrait;


}
}

uint CharacterManager::DetermineInitialLocation()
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

std::string CharacterManager::DetermineCongenitalTrait(uint ID)
{
    std::uniform_int_distribution<int> ChosenTrait(0, std::size(CongenitalTraits)-1);
    int index = ChosenTrait(Gen);
    std::string Trait = CongenitalTraits[index];

     return Trait;


}

uint64_t CharacterManager::FoundCity(int Location)
{
    

    
   // uint Location = CurrentLocation[];

    if(map.TilePopulation[Location] >= 1000 && map.TileHash[Location] != map.City)
    {
        if(map.TileHash[Location] != map.River && map.TileHash[Location] != map.Ocean)
        {
            return map.City;
        }
        else
        {
            return map.TileHash[Location];
        }

    }
    else{
        return map.TileHash[Location];
    }
}

void CharacterManager::ConstructStructure()
{

}