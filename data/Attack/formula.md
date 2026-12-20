# Attack

This document lists all the formulas that we have estimated or hypothesized.

## Weapon Damage

### Note

1. Some abbreviations are used in the discussion (see List 1.1).
2. We do not know whether the SAE developer uses `float` / `double` (decimal) or `int` (integer) data types to represent damage values. To avoid making assumptions, this document does not account for decimal values.
3. Please refer to the [appendices list](../../docs/appendices.md).
4. The formulas presented here are estimates and do not necessarily reflect the developer's actual implementation.

## Weapon Types

- Longsword
- Greatsword
- Katana
- Rapier
- Dagger
- Spear
- Scythe
- Greataxe
- Mace

## Formulas

Base damage is universally defined as:

$$
(\text{Weapon Damage} + \text{Strength Bonus} + \text{Weapon Proficiency Bonus}) \times \text{Weapon Damage Modifier}
$$

The Weapon Damage Modifier is specific to each weapon type. Most tested weapon types appear to have a Weapon Damage Modifier of 1. Rapier has an estimated modifier of approximately 1.12. This suggests that, under otherwise identical conditions, Rapier deals approximately 12% more damage than Longsword.

| Weapon Type | Attack Type | Attack Damage Breakdown | Notes |
| --- | --- | --- | --- |
| All weapons | M1 cycle | Base Damage × M1 cycle count + Base Damage × 1.35 | None |
| All weapons | M2 | Base Damage × 1.9 | None |
| All weapons | Counterattack | Base Damage × 1.75 | None |
| All weapons | Counter-M2 | Base Damage × 1.75 × 1.9 | 1.75 × 1.9 = 3.325 |

### Sword Skills

Based on current observations (β), sword skills with two or more hits may have a non-uniform Damage Multiplier Distribution (DMD).

More data is required to estimate the DMD of individual skills.

However, the total damage of Sword Skill β can be calculated using the following formula:

$$
\text{Sword Skill Damage} = \text{Base Damage} \times \text{Mastery V}
$$

If a tester or contributor has unlocked Mastery V, please use the formula above. Otherwise, use the following formula:

$$
\text{Sword Skill Damage} = \text{Base Damage} \times \text{Mastery II}
$$

## Exclusive Abbreviations

- **Damage Multiplier Distribution (DMD):** The distribution of the total damage multiplier among individual hits of a multi-hit skill.
- **Bonus:** Additional damage or a damage-related value provided by a specific source, such as level, `Strength`, weapon proficiency, weapons, or armor.
