# Attack

Here will list all of the formula that we estimated or guessed.

## Weapon damages

### Note

1. There is some abbreviation in discussion. (List 1.1)
2. We don't know whether SAE developer uses `float` / `double` (decimal) type or `int` (integer) as the data type of the damages. To prevent guessing, this document will not consider decimal.
3. There is an [appendices list](../../docs/appendices.md), please take a look.
4. These formulas are estimated, not in developer's actual code.

## Weapon type

- Longsword
- Greatsword
- Katana
- Rapier
- Dagger
- Spear
- Scythe
- Greataxe
- Mace

## Formula

Base damages is universally defined as:
$$ (Weapon \; Damages + Strength \; bonus + Weapon \; proficiency \; bonus) \; \times Weapon \; Damage \; Modifier $$

For the Weapon Damage modifier, it belongs to certain weapon. Most tested weapon types appear to have a Weapon Damage Modifier of 1. Rapier has an estimated modifier of approximately 1.12. This suggests that Rapier deals approximately 12% more damage than Longsword under otherwise identical conditions.

| Weapon types | Attack type | Attack damage breakdown | Note |
| --- | --- | --- | --- |
| All weapons | m1 cycle | Base damage \* count of m1 cycle  + Base damage \* 1.35 | None |
| All weapons | m2 | Base damage \* 1.9 | None |
| All weapons | Counter-attack | Base damage \* 1.75 | None |
| All weapons | Counter-m2 | Base damage \* 1.75 * 1.9 | 1.75 \*1.9 = 3.325 |

### Sword skill

Based on current observations (β), sword skills with two or more hits may have a non-uniform Damage Multiplier Distribution (DMD).

More data is required to estimate the DMD of individual skills.

But the Total Damage of Sword Skill β can be calculated using these formula:

$$ Sword \; Skill \; Damage = (Base damage * Mastery \; V) $$.

If tester/contributor has unlocked Mastery V, please use the formula above. Otherwise, use the formula below:

$$ Sword \; Skill \; Damage = (Base damage * Mastery \; II) $$

## Exclusive abbreviation

- Damage Multiplier Distribution (DMD) is defined as the distribution of the total damage multiplier among individual hits of a multi-hit skill.
- Bonus is defined as the additional damage or damage-related value provided by a specific source, such as level, strength, weapon proficiency, weapons, or armors.
