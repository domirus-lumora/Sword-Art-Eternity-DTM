# Data for attack

## Note

1. There is some abbreviation in discussion. (List 1.1)
2. We don't know whether SAE developer uses `float` / `double` (decimal) type or `int` (integer) as the data type of the damages. To prevent guessing, this document will not consider decimal.
3. There is an [appendices list](../../docs/appendices.md), please take a look.
4. These formulas are estimated, not in developer's actual code.
5. Due to SAE didn't added defend for mobs at present, all of the data below is **tested 1 time only**.
6. (?) means data might have problem or there is some thing that shouldn't happen.

## 2026-12-13T19:04:00+09:00 β

1098,814

## 2026-12-06T18:34:00+08:00 β

Status: Dagger damage 22,  bonus 79, dagger proficiency bonus +8.4. Damage to Floor 1 lvl 20 Little Nepenthes.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Dagger | m1 | 109 | 1 | 1 | $` 22+79+8.4 `$ |
| Dagger | m2 | 208 | 1.9 | 1 | $` (22+79+8.4) \times 1.9 = 207.86 `$ |
| Dagger | Counter-attack | 191 | 1 | 1.75 | $` (22+79+8.4) \times 1.75 = 191.45 `$ |
| Dagger | Counter-m2 | 364 | 1 | 3.325 (1.75*1.9) | $` [(22+79+8.4) \times 1.75] \times 1.9 = 363.755 `$ |

## 2026-11-22T10:46:00+08:00 β

Status:  bonus +67.

Sword Skill status: Vorpal Strike β Mastery V (5.18), Sonic Leap β Mastery V (3.68), Avalanche β Mastery I (4.48), Throwing Nails β Mastery I (1.5).

Katana damage 23, katana proficiency bonus +0. Damage to Floor 1 lvl 20 Little Nepenthes.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Katana | m1 | 90 | 1 | 1 | $` 23+67+0 = 90 `$ |
| Katana | m2 | 171 | 1.9 ( $` = \frac{171}{(23+67+0)}  `$ ) | 1 | $` 90 \times 1.9 = 171 `$ |
| Katana | Counter-attack | 158 | 1.75 | 1 | $` (23+67+0)\times 1.75 = 157.5 `$ |
| Katana (proficiency bonus +1) | m1 cycle | 91*3 + 123 | 4.35 | 4 | $` (23+67+1)\times3 + (23+67+1).35 = 395.85 `$ |
| Katana (proficiency bonus +1) | Sword Skill (Vorpal Strike β) | 636 | 6.993 ($` = 5.18 \times 1.35 `$ ) | 1 | $` [(23+67+1) \times 5.18] \times 1.35 `$ = 636.363 |
| Katana (proficiency bonus +1) | Sword Skill (Sonic Leap β) | 387 + 65 | 4.968 ($` = 3.68 \times 1.35 `$ ) | 2 | $`[(23+67+1) \times 3.68] \times 1.35 = 452.088 `$ |

Spear A damage 28, Spear B damage 11, spear proficency bonus +1.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Spear A | m1 | 96 | 1 | 1 | (28+67+1) |
| Spear A | Counter-attack | 168 | 1.75 | 1 | $` (28+67+1) \times 1.75 = 168 `$ |
| Spear A | m2 | 182 | 1.9 | 1 | $` (28+67+1) \times 1.9 = 182.4 `$ |
| Spear B | m1 | 79 | 1 | 1 | 11+67+1 |
| Spear A | Counter-attack | 138 | 1.75 | 1 | $` (11+67+1) \times 1.75 = 138.25 `$ |
| Spear A | m2 | 150 | 1.9 | 1 | $` (11+67+1) \times 1.9 = 150.1 `$ |

Dagger damage 22, dagger proficiency bonus +8.4.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Dagger | m1 | 97 | 1 | 1 | $` 22+67+8.4 `$ |
| Dagger | Counter-attack | 170 | 1 | 1.75 | $` (22+67+8.4) \times 1.75 = 169.75 `$ |
| Dagger | m1 cycle | 97*4 + 131 | 5.35 | 5 | $` (22+67+8.4) \times 4 + (22+67+8.4) \times 1.35 = 518.95 `$ |
| Dagger | m2 | 185 | 1.9 | 1 | $` (22+67+8.4) \times 1.9 = 184.3 (?) `$ |

Greatsword damage 44, greatsword proficiency bonus +0.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Greatsword | m1 | 111 | 1 | 1 | $` 44+67+0 = 111 `$ |
| Greatsword | m2 | 211 | 1 | 1.9 | $` (44+67+0) \times 1.9 = 210.9 `$ |
| Greatsword | Counter-attack | 194 | 1.75 | 1 | $` (44+67+0) \times 1.75 = 194.25 `$ |
| Greatsword | m1 cycle | 111*4 + 150 | 5.35 | 5 | $` (44+67+0) \times 4 + (44+67+0) \times 1.35 = 593.85 `$ |
| Greatsword | Sword Skill (Avalanche β) | 360 + 144 | 4.48 (Skill tree) or 4.5 (Menu), for real, 4.541 ($` = \frac{504}{111} `$) | 2 | Unknown |
| Greatsword | Sword Skill (Throwing Nails β) | 169 | 1.5 (unknown source), for real,  ≈ 1.5225 $` = \frac {169}{111} `$ | 1 | Unknown |

Greataxe damage 56, greataxe proficiency bonus +3.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Greataxe | m1 | 126 | 1 | 1 | $` 56+67+3 `$ |
| Greataxe | Counter-attack | 221 | 1.75 | 1 | $` (56+67+3) \times 1.75 = 220.5 `$ |
| Greataxe | m1 cycle | 126*4 + 170 | 5.35 | 5 | $` (56+67+3) \times 4 + (56+67+3) \times 1.35 = 674.1 `$ |
| Greataxe | m2 | 239 | 1.9 | 1 | $` (56+67+3) \times 1.9 = 239.4 `$ |

Longsword damage 90, longsword proficiency +19.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Longsword | m1 | 176 | 1 | 1 | $` 90+67+19 `$ |
| Longsword | Counter-attack | 308 | 1.75 | 1 | $` (90+67+19) \times 1.75 = 308 `$ |
| Longsword | m2 | 334 | 1.9 | 1 | $` (90+67+19) \times 1.9 = 334.4 `$ |

Scythe damage 34, scythe proficiency +0.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Scythe | m1 | 101 | 1 | 1 | $` 34+67+0 `$ |
| Scythe | Counter-attack | 177 | 1.75 | 1 | $` (34+67+0) \times 1.75 = 176.75 `$ |
| Scythe | m2 | 192 | 1.9 | 1 | $` (34+67+0) \times 1.9 = 191.9  `$ |

Mace damage 24, mace proficiency +0.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Mace | m1 | 91 | 1 | 1 | $` 24+67+0 `$ |
| Mace | Counter-attack | 159 | 1.75 | 1 | $` (24+67+0) \times 1.75 = 159.25 `$ |
| Mace | m2 | 173 | 1.9 | 1 | $` (24+67+0) \times 1.9 = 172.9  `$ |

## 2026-11-16T21:33:00+08:00 β

Status: Rapier, rapier damage 72,  bonus +67, rapier proficiency bonus +41.5.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Rapier | m1 | 202 | 1 | 1 | $` (67+41.5+72) \times 1.12 = 202.16 `$ |
| Rapier | m1 last hit | 273 | 1.35 ($` ≈ \frac{273}{[(67+41.5+72) \times 1.12]}`$ ) | 5 | $` [(67+41.5+72) \times 1.12] \times 1.35 = 272.916 `$ |

## 2026-10-26T10:28:00+08:00 α

Status: Rapier, rapier damage 72,  bonus +35, rapier proficiency bonus +22.

| Weapon type | Attack type | Damage breakdown | Multiplication | Number of attack | Note |
| --- | --- | --- | --- | --- | --- |
| Rapier | m1 | 144 | 1 | 1 | $` (72+35+22) \times 1.12 = 144.48 `$ |
| Rapier | Counter-attack | 253 | 1.75 | 1 | $` [(72+35+22).12] \times 1.75 = 252.84 `$ |
| Rapier | Sword Skill (Vorpal Strike α) | 650 | 4.5 | 1 | $` [(72+35+22).12] \times 4.5 = 650.025 `$ |
| Rapier | Sword Skill (Sonic Leap α) | 376+87 | 3.2 | 2 | $` 376+87 = 463 ≈ [(72+35+22).12] \times 3.2 ≈ 462.336 `$ |
