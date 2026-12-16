# pragma once

#include <vector>
#include <string>
#include <cstdint>
#include <random>

#include"NLG/NameGenerator.h"
#include"Tile.h"

struct CharacterManager
{
    std::mt19937 Gen;
    TileMap& map;

    CharacterManager(TileMap& map) : map(map){}
std::string CongenitalTraits[12] = {"Tall", "Short", "Attractive", "Ugly", "Strong", "Weak", "Intelligent", "Dumb", "Schizophrenic", "Focused", "Inattentive", "Psychopath"};
std::vector<std::string> CharacterGivenName{};
std::vector<uint64_t> CharacterGivenHash{};

std::vector<std::string> CharacterSurname{};
std::vector<uint64_t> CharacterSurnameHash{};

std::vector<std::string> CharacterTitle{};
std::vector<uint64_t> CharacterTitleHash{};

std::vector<std::string> CharacterCongenitalTrait{};
std::vector<uint64_t> CharacterCongenitalTraitHash{};

std::vector<uint> CharacterID{};
std::vector<uint> CurrentLocation{};

std::vector<uint16_t> CharacterAge{};
std::vector<uint16_t> CharacterBirthSeason{};
std::vector<uint8_t> CharacterGender{};

void GenerateInitialCharacters(int NumOfCharacters, int InitialAge, NameGenerator NameGenerator);

uint DetermineInitialLocation();

std::string DetermineCongenitalTrait(uint ID);

uint64_t FoundCity(int Location);

void ConstructStructure();



};