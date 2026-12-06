# Formula

Here will list all of the formula that we estimated or guessed.

## Weapon damages

### Note

1. There is some abbreviation in discussion. (List 1.1)
2. We don't know whether SAE developer uses `float` / `double` (decimal) type or `int` (integer) as the data type of the damages. To prevent guessing, this document will not consider decimal.
3. There is an [appendices list](../../docs/appendices.md), please take a look.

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

## Data

| Weapon types | Attack type | Attack visual breakdown | Note |
| --- | --- | --- | --- |
| All weapons | m1 cycle | Base damage \* 4 + Base damage \* 1.35 | None |
| All weapons | m2 | Base damage \* 1.9 | None |
| All weapons | Counter-attack | Base damage \* 1.75 | None |
| All weapons | Counter-m2 | Base damage \* 1.75 * 1.9 | 1.75 \*1.9 = 3.325 |
