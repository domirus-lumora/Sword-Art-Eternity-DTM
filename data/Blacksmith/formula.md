# Blacksmithing

This document lists all the formulas that we have estimated or hypothesized.

## Note

1. Some abbreviations are used in the discussion (see List 1.1).
2. We do not know whether the SAE developer uses `float` / `double` (decimal) or `int` (integer) data types to represent EXP values. To avoid making assumptions, this document does not account for decimal values.
3. Please refer to the [appendices list](../../docs/appendices.md).
4. The formulas presented here are estimates and do not necessarily reflect the developer's actual implementation.

## Material Types

| Material | Unlocks At |
| --- | --- |
| Iron | Level 1 |
| Steel | Level 6 |
| Kobold | Level 15 |
| Crystalite | Level 25 |
| Obsidian | Level 35 |
| Verdite | Level 45 |

## Formulas

The EXP required to advance from Level L to Level L + 1 is defined as:

$`EXP(L) = 136L^2 + 1088L + 3876`$

This formula is forked from [Robloxplayz7777/ProjectEternityCalculator](https://github.com/Robloxplayz7777/ProjectEternityCalculator), which is licensed under the MIT License.

The EXP required to advance from Level L to Level T is defined as:

$$
\sum_{k=L}^{T-1}(136k^2 + 1088k + 3876)
$$
