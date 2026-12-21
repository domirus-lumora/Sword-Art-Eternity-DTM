# TheoryCrafting Library for Vitality

## Note

1. Some abbreviations are used in the discussion (see List 1.1).
2. We do not know whether the SAE developer uses `float` / `double` (decimal) or `int` (integer) data types to represent damage values. To avoid making assumptions, this document does not consider decimal values.
3. Please refer to the [appendices list](../../docs/appendices.md).
4. The formulas presented here are estimates and do not necessarily reflect the developer's actual implementation.

## 2026-12-21T00:32:00+08:00 β

### Does Vitality Have the Same EXP Progression Formula as `Main Level`, `Strength`, `Agility`, `Stamina`, and `Weapon Proficiency`?

- This conjecture is based on the observation that Vitality has the same maximum EXP requirement as the aforementioned categories.

## Do `Main Level`, `Strength`, `Agility`, `Stamina`, and `Weapon Proficiency` Share the Same EXP Progression Formula?

- This conjecture is based on the EXP requirement data recorded in [raw_data.md](../data/raw_data.md). The data suggests that, at the same level, weapon proficiency may require the same amount of EXP as `Main Level`, `Strength`, `Agility`, and `Stamina`.
- Based on the available data from Level 1 to Level 36, we can construct a quadratic formula to estimate the required EXP:

$`EXP(L) = 20.4053L^2 + 118.7008L + 207.75`$

$$
L = \text{Your level} - 1
$$

- Based on the available data from Level 1 to Level 40, we can construct a quadratic formula to estimate the required EXP, and it is more acuurate compared to formula above:

$`EXP(L) = 20.4053L^2 + 118.7008L + 207.75`$

$$
L = \text{Your level} - 1
$$

- This formula provides highly accurate predictions for higher levels, with an observed deviation of approximately ±1 EXP.

## Do `Fishing`, `Cooking`, and `Blacksmithing` Share the Same EXP Progression Formula?

- This conjecture is based on the EXP requirement data recorded in [Fishing's data.md](../data/Fishing/data.md) and [Blacksmithing's formula.md](../data/Blacksmith/formula.md). The data suggests that Fishing requires the same amount of EXP as `Blacksmithing` and `Cooking` at the same level.
- Although Cooking's data has not been documented here, its EXP requirements appear to match those of Blacksmithing at the same level.
