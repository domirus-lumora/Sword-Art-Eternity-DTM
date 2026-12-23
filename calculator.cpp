
#include <iostream>
#include <string>
#include <algorithm>
#include <iterator>
#include <cctype>
#include <stdexcept>

#ifdef __EMSCRIPTEN__
#include <emscripten/bind.h>
#endif

struct DamageResult {
    double base_damage = 0.0;
    double m1_damage = 0.0;
    double final_m1_damage = 0.0;
    double total_damage = 0.0;
};

const std::string weapon_types[9] = {
    "longsword",
    "greatsword",
    "katana",
    "rapier",
    "dagger",
    "spear",
    "scythe",
    "greataxe",
    "mace"
};

std::string to_lower(const std::string& plain_text) {
    std::string result = plain_text;

    std::transform(
        result.begin(),
        result.end(),
        result.begin(),
        [](unsigned char c) {
            return static_cast<char>(std::tolower(c));
        }
    );

    return result;
}

DamageResult damage_calculator(
    std::string weapon_type,
    int weapon_damage,
    double strength,
    double weapon_proficiency,
    std::string attack_type,
    int m1_count = 0
) {
    double weapon_multiplier = 1.0;

    weapon_type = to_lower(weapon_type);
    attack_type = to_lower(attack_type);

    if (weapon_type == "rapier") {
        weapon_multiplier = 1.12;
    }

    const double base_damage =
        (weapon_damage + strength + weapon_proficiency) * weapon_multiplier;

    DamageResult result{};
    result.base_damage = base_damage;

    if (attack_type == "m1 cycle") {
        result.m1_damage = base_damage * m1_count;
        result.final_m1_damage = base_damage * 1.35;
        result.total_damage =
            result.m1_damage + result.final_m1_damage;
    }
    else if (attack_type == "m1") {
        result.total_damage = base_damage;
    }
    else if (attack_type == "m2") {
        result.total_damage = base_damage * 1.9;
    }
    else if (attack_type == "counterattack") {
        result.total_damage = base_damage * 1.75;
    }
    else if (attack_type == "counter-m2") {
        result.total_damage = base_damage * 3.325;
    }

    return result;
}

double EXP_calculator(
    int current_exp,
    int current_level,
    int objective_level,
    char level_type
) {
    if (objective_level <= current_level) {
        return 0.0;
    }

    double total_exp = 0.0;

    if (level_type == 'A') {// Cooking, Blacksmithing and fishing
        for (int i = current_level; i < objective_level; i++) {
            total_exp += 136.0 * i * i + 1088.0 * i + 3876.0;
        }
        return total_exp - current_exp;
    }

    if (level_type == 'B') {// Main lvl, strength, vitality, weapon proficiency 
        for (int i = current_level - 1; i < objective_level; i++) {
            total_exp += 20.40028229 * i * i + 118.98715321 * i + 203.72248993;
        }
        return total_exp - current_exp;
    }

    if (level_type == 'S') { // Stamina and Agility
        for (int i = current_level - 1; i < objective_level; i++) {
            total_exp += 20.40028229 * i * i + 118.98715321 * i + 203.72248993;
        }
        return total_exp*0.85 - current_exp;
    }

    return 0.0;
}

bool read_integer(const std::string& prompt, int& output) {
    while (true) {
        std::cout << prompt;

        std::string input;

        if (!std::getline(std::cin, input)) {
            return false;
        }

        try {
            size_t pos = 0;
            int value = std::stoi(input, &pos);

            if (pos != input.size()) {
                throw std::invalid_argument("Invalid integer");
            }

            output = value;
            return true;
        }
        catch (const std::invalid_argument&) {
            std::cout << "Please enter a valid integer.\n";
        }
        catch (const std::out_of_range&) {
            std::cout << "The number is out of range.\n";
        }
    }
}


#ifndef __EMSCRIPTEN__
int main() {
    std::cout << "Hello user. Your calculator speaking.\n";

    while (true) {
        std::cout
            << "\nPlease choose an operation:\n"
            << "D - Damage calculation\n"
            << "E - EXP calculation\n"
            << "H - Exit\n"
            << "> ";

        std::string answer;

        if (!std::getline(std::cin, answer)) {
            break;
        }

        answer = to_lower(answer);

        if (answer == "h") {
            std::cout << "Thank you for using DTM.\n";
            break;
        }

        if (answer == "d") {
            std::string weapon_type;

            std::cout << "Weapon type: ";

            if (!std::getline(std::cin, weapon_type)) {
                break;
            }

            weapon_type = to_lower(weapon_type);

            if (std::find(
                    std::begin(weapon_types),
                    std::end(weapon_types),
                    weapon_type
                ) == std::end(weapon_types)) {
                std::cout << "The weapon type is not supported.\n";
                continue;
            }

            int weapon_damage;
            int strength;
            int weapon_proficiency;

            if (!read_integer("Weapon damage: ", weapon_damage)) break;
            if (!read_integer("Strength bonus: ", strength)) break;
            if (!read_integer("Weapon proficiency: ", weapon_proficiency)) break;

            std::cout
                << "Attack type:\n"
                << "M1 Cycle / M1 / M2 / Counterattack / Counter-M2\n"
                << "> ";

            std::string attack_type;

            if (!std::getline(std::cin, attack_type)) {
                break;
            }

            attack_type = to_lower(attack_type);

            const std::string attack_types[] = {
                "m1 cycle",
                "m1",
                "m2",
                "counterattack",
                "counter-m2"
            };

            if (std::find(
                    std::begin(attack_types),
                    std::end(attack_types),
                    attack_type
                ) == std::end(attack_types)) {
                std::cout << "The attack type is not supported.\n";
                continue;
            }

            int m1_count = 0;

            if (attack_type == "m1 cycle") {
                if (!read_integer("M1 count: ", m1_count)) break;
            }

            DamageResult result = damage_calculator(
                weapon_type,
                weapon_damage,
                strength,
                weapon_proficiency,
                attack_type,
                m1_count
            );

            std::cout << "\n--- Damage Result ---\n";
            std::cout << "Base damage: " << result.base_damage << '\n';

            if (attack_type == "m1 cycle") {
                std::cout << "M1 damage: " << result.m1_damage << '\n';
                std::cout << "Final M1 damage: "
                          << result.final_m1_damage << '\n';
            }

            std::cout << "Total damage: " << result.total_damage << '\n';
        }

        else if (answer == "e") {
            int current_level;
            int current_exp;
            int objective_level;

            if (!read_integer("Current level: ", current_level)) break;
            if (!read_integer("Current EXP: ", current_exp)) break;
            if (!read_integer("Objective level: ", objective_level)) break;

            std::cout << "Level type (A / B): ";

            std::string level_type_input;

            if (!std::getline(std::cin, level_type_input)) {
                break;
            }

            level_type_input = to_lower(level_type_input);

            if (level_type_input != "a" && level_type_input != "b") {
                std::cout << "Unsupported level type.\n";
                continue;
            }

            char level_type = static_cast<char>(
                std::toupper(
                    static_cast<unsigned char>(level_type_input[0])
                )
            );

            double result = EXP_calculator(
                current_exp,
                current_level,
                objective_level,
                level_type
            );

            std::cout << "\n--- EXP Result ---\n";
            std::cout << "EXP required: " << result << '\n';
        }

        else {
            std::cout << "This operation is not supported.\n";
        }
    }

    return 0;
}

#endif


#ifdef __EMSCRIPTEN__

using namespace emscripten;

EMSCRIPTEN_BINDINGS(dtm_module) {
    value_object<DamageResult>("DamageResult")
        .field("base_damage", &DamageResult::base_damage)
        .field("m1_damage", &DamageResult::m1_damage)
        .field("final_m1_damage", &DamageResult::final_m1_damage)
        .field("total_damage", &DamageResult::total_damage);

    function("damage_calculator", &damage_calculator);
    function("EXP_calculator", &EXP_calculator);
}

#endif
