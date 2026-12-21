# EXP

This document lists all the formulas that we have estimated or hypothesized.

## Note

1. Some abbreviations are used in the discussion (see List 1.1).
2. We do not know whether the SAE developer uses `float` / `double` (decimal) or `int` (integer) data types to represent EXP values. To avoid making assumptions, this document does not account for decimal values.
3. Please refer to the [appendices list](../../docs/appendices.md).
4. The formulas presented here are estimates and do not necessarily reflect the developer's actual implementation.

## Formula

Based on the [TheoryCrafting Library (TCL)](../../TCL/EXP.md), `Main Level`, `Strength`, `Agility`, `Stamina`, and `Weapon Proficiency` may share the same EXP progression formula. This formula was estimated using the *least squares method*, as shown below:

$`EXP(L) = 20.40028229L^2 + 118.98715321L + 203.72248993`$

$$
L = \text{Current Level} - 1
$$
