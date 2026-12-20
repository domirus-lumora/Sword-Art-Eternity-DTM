# Fishing

This document lists all the formulas that we have estimated or hypothesized.

## Note

1. Some abbreviations are used in the discussion (see List 1.1).
2. We do not know whether the SAE developer uses `float` / `double` (decimal) or `int` (integer) data types to represent damage values. To avoid making assumptions, this document does not consider decimal values.
3. Please refer to the [appendices list](../../docs/appendices.md).
4. The formulas presented here are estimates and do not necessarily reflect the developer's actual implementation.

## Fishing Rod Types

- Iron Fishing Rod
- Crystallite Fishing Rod
- Fishing Rod

## Formulas

### EXP Gained from Fish

- River Trout: 100 EXP
- Silver Minnow: 70 EXP
- Lake Bass: 160 EXP
- Shrimp: 150 EXP
- Spotted Carp: 240 EXP

### EXP Requirements

- Fishing Level 2 → Level 3: 6,596 EXP
- Fishing Level 3 → Level 4: 8,364 EXP

Based on the [TheoryCrafting Library (TCL)](../../TCL/exp.md), Fishing may share the same EXP progression formula as Blacksmithing, as described below.

The EXP required to advance from Level L to Level L + 1 is defined as:

$`EXP(L) = 136L^2 + 1088L + 3876`$

Where L is the current level - 1.
