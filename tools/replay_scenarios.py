"""Bounded call scenarios captured from original PSP paths."""

import struct

# Batch 125 PSP call and memory witnesses.
BATCH_125_REPLAYS = {
    0x08809B40: (
        (0, ((0x1828, 4, 0x6800), (0x6800, 1, 1), (0x6801, 1, 0), (0x6900, 1, 0), (0x20FFC4, 1, 1, 0), (0x20FFC8, 4, 0x6900, 0)),
         False, None, (4, 0x1800)),
        (0, ((0x1828, 4, 0x6800), (0x6800, 1, 24), (0x6801, 1, 2), (0x6802, 1, 0), (0x6803, 1, 0)),
         False, (0, 2, 1), (4, 0x1800)),
    ),
    0x0881102C: (
        (5, None, False, (3, 32, 0xB727C5AD), None),
        (5, (0x20FF98, 4, 0xFF7FFFFF, 3), False, (3, 32, 0xB727C5AD), None),
    ),
    0x088126B0: (
        (5, (0x20FFA8, 4, 0xFF7FFFFF, 5), False, None, None),
        (1975, (0x20FFA8, 4, 0xFF7FFFFF, 3), False, None, None),
    ),
    0x08812E2C: (
        (5, None, False, (3, 32, 0xB727C5AD), None),
        (5, (0x20FF98, 4, 0xFF7FFFFF, 5), False, None, None),
        (5, (0x20FF98, 4, 0xFF7FFFFF, 3), False, (3, 32, 0xB727C5AD), None),
    ),
    0x08815718: (
        (5, (134, 1, 16, 1), False, None, None),
    ),
    0x08827988: (
        (781, (0x8A32138, 4, 0xFFDFFF7F), False, None, None),
        (0, ((0x1801, 1, 9), (0x1814, 4, 0xFFFFFFC0)), False, None, (4, 0x1800)),
    ),
    0x0882C64C: (
        (0, (0x20FFC8, 4, 0x80000000, 13), True, None, None),
    ),
    0x088393DC: (
        (178, ((0x4F0003C9, 4, 0xCEFFFFFF), (0x4F0003D6, 1, 2), (0x4F000362, 1, 201)), False, None, None),
        (178, ((0x4F0003C9, 4, 0xCEFFFFFF), (0x4F0003D6, 1, 2), (0x4F000362, 1, 201), (0x3F003C, 4, 0x8804000, 1)),
         False, None, None),
    ),
    0x0883998C: (
        (1040, ((0x1B14, 2, 32), (0x1B97, 1, 1)), False, None, None),
        (1040, ((0x1B14, 2, 32), (0x1B97, 1, 1), (0x1B6C, 4, 95)), False, None, None),
    ),
    0x088491C4: (
        (0, ((0x18AC, 4, 0x6800), (0x18A8, 4, 0), (0x6808, 4, 0), (0x6866, 2, 0), (0x1825, 1, 3), (0x1810, 4, 0x41000000), (0x89EF680, 4, 0)),
         False, None, (4, 0x1800)),
        (0, ((0x18AC, 4, 0x6800), (0x18A8, 4, 0), (0x6808, 4, 0), (0x6866, 2, 0), (0x1825, 1, 3), (0x1810, 4, 0x4F000000), (0x89EF680, 4, 0)),
         False, None, (4, 0x1800)),
        (0, ((0x18AC, 4, 0x6800), (0x18A8, 4, 0), (0x6808, 4, 0), (0x6866, 2, 0), (0x1825, 1, 5), (0x1810, 4, 0x41000000), (0x89EF680, 4, 0)),
         False, None, (4, 0x1800)),
        (0, ((0x18AC, 4, 0x6800), (0x18A8, 4, 0), (0x6808, 4, 0), (0x6866, 2, 0), (0x1825, 1, 5), (0x1810, 4, 0x4F000000), (0x89EF680, 4, 0)),
         False, None, (4, 0x1800)),
    ),
    0x088554B0: (
        (8, ((36, 1, 1), (0x89EF680, 4, 0x4F000000), (102, 2, 0xC000, 4)), False, (3, 2, 0x80000000), None),
    ),
    0x08870580: (
        (0, ((0x1826, 1, 1), (0x1810, 4, 0), (0x1814, 4, 0x4F000043), (0x1862, 2, 0), (0x1866, 2, 0), (0x89EF680, 4, 0)),
         False, None, (4, 0x1800)),
    ),
    0x0887F8FC: (
        (0, ((0x1814, 4, 0), (0x89EF680, 4, 0), (0x18C4, 4, 0x6800), (0x1814, 4, 0x4F000001, 2), (0x6930, 4, 0), (0x6934, 4, 0), (0x6938, 4, 0)),
         False, ((0, 2, 0), (1, 2, 0x6900)), (4, 0x1800)),
    ),
    0x08884D58: (
        (0, ((0x1810, 4, 0x41000000), (0x89EF680, 4, 0), (0x1825, 1, 20), (0x1824, 1, 20)),
         False, None, (4, 0x1800)),
    ),
    0x08887DC0: (
        (0, ((0x1826, 1, 5), (0x1876, 1, 15), (0x1810, 4, 0x42000000), (0x89EF680, 4, 0), (0x1894, 4, 0), (0x1898, 4, 0)),
         False, None, (4, 0x1800)),
    ),
    0x08890718: (
        (442, ((0x1826, 1, 4), (0x3F000314, 2, 1)), False, (2, 2, 3), None),
        (442, ((0x1826, 1, 4), (0x3F000314, 2, 1), (0x18AC, 4, 0x4F000000, 2)), False, (2, 2, 3), None),
    ),
    0x08891A60: (
        (244, (0x20FFA4, 4, 0x80007000, 12), False, None, None),
    ),
    0x0889FE30: (
        (0, ((0x1826, 1, 2), (0x182C, 4, 0xC0A00000), (48, 4, 0x80800000)), False, (0, 2, 0xFFFFFFFF), None),
        (0, ((0x1826, 1, 2), (0x182C, 4, 0xC0A00000), (48, 4, 0x41700001)), False, (0, 2, 0xFFFFFFFF), None),
        (0, ((0x1826, 1, 2), (0x182C, 4, 0xC0A00000), (48, 4, 0x80800000), (0x8A27852, 1, 1, 1)),
         False, (0, 2, 0xFFFFFFFF), None),
    ),
    0x088B0BD0: (
        (1279, ((0x1826, 1, 3), (0x18DB, 1, 1)), False, None, None),
        (0, ((0x1826, 1, 10), (0x89EF680, 4, 0x4F000000), (0x1880, 4, 0xFFFFFFFF), (7, 4, 1, 1)),
         False, None, None),
        (0, ((0x1826, 1, 9), (0x18DB, 1, 255), (0x1878, 4, 0xFFFFFFFF), (7, 4, 1, 2)), False, None, None),
    ),
    0x088B4070: (
        (13, (128, 4, 0, 3), False, None, None),
        (13, (132, 4, 0, 5), False, None, None),
    ),
    0x088B7B30: (
        (423, ((10, 4, 0xC2000000), (0x26003F8C, 4, 0x8804000)), False, None, None),
    ),
    0x088C23E8: (
        (383, (0x8A27852, 1, 128), False, ((2, 2, 0xFFFFFFF7), (3, 32, 0xC0060A92)), None),
        (383, (0x8A27852, 1, 128), False, ((2, 2, 0xFFFFFFF7), (3, 32, 0xC0400000)), None),
    ),
    0x088D9A28: (
        (1122, (0x18DB, 1, 1, 3), False, None, None),
    ),
    0x088DB998: (
        (0, None, False, None, None),
        (6, None, False, None, None),
        (53, None, False, None, None),
        (69, None, False, None, None),
        (162, None, False, None, None),
        (414, None, False, None, None),
        (768, None, False, None, None),
        (1519, None, False, None, None),
        (1912, None, False, None, None),
        (2085, None, False, None, None),
        (162, (0x10026, 1, 1), False, None, None),
        (162, (0x10026, 1, 3), False, None, None),
        (162, ((0x10026, 1, 3), (0x89EF680, 4, 0x4F000000)), False, None, None),
        (162, ((0x10026, 1, 3), (0x89EF680, 4, 0)), False, None, None),
        (162, ((0x10026, 1, 3), (0x10015, 4, 0x4F000000)), False, None, None),
        (2085, (0x1825, 1, 2), False, None, None),
        (26, ((46, 1, 2), (0x3E00002C, 4, 0xC1980001), (25, 4, 0x42A00000)), False, None, None),
        (26, ((46, 1, 2), (0x3E00002C, 4, 0xC1980001), (25, 4, 0x42A00000), (0x40002C, 4, 0x4F000000)),
         False, None, None),
        (0, ((0x1825, 1, 2), (0x1826, 1, 0), (0x1810, 4, 0x43020000), (0x89EF680, 4, 0), (0x1870, 4, 0x6800), (0x8A27A00, 4, 0x6900), (0x682C, 4, 0x42C80000), (0x692C, 4, 0), (0x1890, 4, 0), (0x1894, 4, 0)),
         False, None, (4, 0x1800)),
        (2085, ((0x1825, 1, 2), (0x1870, 4, 0xCF000001)), False, None, None),
        (2085, ((0x1825, 1, 2), (0x89EF680, 4, 0x4F800000)), False, None, None),
        (2085, ((0x1825, 1, 2), (0x89EF680, 4, 0x4F800000), (0x1870, 4, 1)), False, None, None),
        (2085, ((0x1825, 1, 2), (0x1870, 4, 0xCF000001), (0x89EF680, 4, 0x4F000000)), False, None, None),
    ),
    0x088ED150: (
        (0, ((0x1826, 1, 4), (0x194E, 2, 0xFFFF), (0x18A8, 4, 0xFFFFFFFF), (0x18AC, 4, 0x4F000000, 2)),
         False, None, None),
        (0, ((0x1826, 1, 11), (0x18DB, 1, 255), (0x68CC, 4, 0x6900)),
         False, ((0, 2, 0xFFFFFFFF), (3, 2, 0x6800)), None),
    ),
    0x088F3308: (
        (0, ((0x1827, 1, 0), (0x1880, 4, 0), (0x187C, 4, 0), (0x20FFC4, 4, 0, 0), (0x20FFCC, 4, 0, 0), (0x20FFD4, 4, 0, 0), (0x20FFDC, 4, 0, 0), (0x20FFE4, 4, 0, 0)),
         False, (0, 2, 15), (4, 0x1800)),
    ),
    0x08903A9C: (
        (1, (103, 2, 0xC000, 4), False, None, None),
    ),
    0x08907518: (
        (949, None, False, (3, 2, 1), None),
        (0, ((0x1800, 4, 0x6800), (0x6824, 4, 1), (0x6828, 4, 1), (0x682C, 4, 1), (0x20FFB0, 4, 0, 1), (0x20FFB4, 4, 0xFFFFFFFF, 1), (0x20FFB8, 4, 0, 1), (0x20FFBC, 4, 0, 1), (0x20FFC0, 4, 0xFFFFFFFF, 1), (0x20FFC4, 4, 0, 1)),
         False, ((0, 2, 1), (1, 2, 1), (2, 2, 1)), (4, 0x1800)),
        (0, ((0x1800, 4, 0x6800), (0x6824, 4, 1), (0x6828, 4, 1), (0x682C, 4, 1), (0x20FFB0, 4, 0, 1), (0x20FFB4, 4, 0, 1), (0x20FFB8, 4, 0xFFFFFFFF, 1), (0x20FFBC, 4, 0, 1), (0x20FFC0, 4, 0, 1), (0x20FFC4, 4, 0xFFFFFFFF, 1)),
         False, ((0, 2, 1), (1, 2, 1), (2, 2, 1)), (4, 0x1800)),
    ),
    0x089077E8: (
        (949, None, False, (3, 2, 1), None),
        (0, ((0x1800, 4, 0x6800), (0x6824, 4, 1), (0x6828, 4, 1), (0x682C, 4, 1), (0x20FFB0, 4, 0, 1), (0x20FFB4, 4, 0xFFFFFFFF, 1), (0x20FFB8, 4, 0, 1), (0x20FFBC, 4, 0, 1), (0x20FFC0, 4, 0xFFFFFFFF, 1), (0x20FFC4, 4, 0, 1)),
         False, ((0, 2, 1), (1, 2, 1), (2, 2, 1)), (4, 0x1800)),
        (0, ((0x1800, 4, 0x6800), (0x6824, 4, 1), (0x6828, 4, 1), (0x682C, 4, 1), (0x20FFB0, 4, 0, 1), (0x20FFB4, 4, 0, 1), (0x20FFB8, 4, 0xFFFFFFFF, 1), (0x20FFBC, 4, 0, 1), (0x20FFC0, 4, 0, 1), (0x20FFC4, 4, 0xFFFFFFFF, 1)),
         False, ((0, 2, 1), (1, 2, 1), (2, 2, 1)), (4, 0x1800)),
    ),
    0x089182A0: (
        (0, ((0x2068, 1, 1), (0x2068, 1, 0, 0)), False, (0, 2, 0x6800), (4, 0x1800)),
    ),
    0x089227B0: (
        (0, ((0x1804, 1, 4), (0x1838, 1, 0), (0x186C, 1, 0), (0x18A0, 1, 0), (0x18D4, 1, 0), (0x1908, 1, 0), (0x193C, 1, 0), (0x1970, 1, 0), (0x1804, 1, 2, 0)),
         False, None, (4, 0x1800)),
    ),
    0x0893C7A8: (
        (0, ((0x1870, 4, 0x1B0C), (0x1874, 4, 0xDDDD), (0x1B14, 4, 0xDDDD), (0x1E20, 2, 9), (0x1E2A, 1, 0), (0x1E60, 2, 0)),
         False, None, (4, 0x1800)),
    ),
    0x08940A40: (
        (1, (0x186B, 1, 0, 13), False, None, None),
    ),
    0x08958174: (
        (0, ((0x1825, 1, 20), (0x1870, 4, 0xFFFFFFFF), (0x1874, 4, 1), (121, 4, 1)), False, None, None),
        (0, ((0x1825, 1, 10), (0x89EF680, 4, 0x4F000000), (0x1870, 4, 0xFFFFFFFF), (0x1878, 4, 1)),
         False, None, None),
        (0, ((0x1825, 1, 10), (0x89EF680, 4, 0x4F000000), (0x1874, 4, 0xFFFFFFFF), (0x187C, 4, 1)),
         False, None, None),
    ),
    0x089865E4: (
        (2283, (0x6000A, 1, 127), False, None, None),
        (0, ((0x1808, 4, 0x6800), (0x180C, 4, 0x6900), (0x1810, 4, 0x6A00), (0x6800, 4, 0x8804000), (0x6804, 2, 0), (0x6806, 2, 1), (0x6808, 1, 14), (0x6810, 2, 0), (0x6900, 4, 0x6B00), (0x6A00, 2, 0), (0x6A04, 4, 0), (0x6B00, 4, 1)),
         False, None, ((4, 0x1800), (5, 0), (6, 1))),
    ),
    0x08986E68: (
        (5, ((0x89C9E38, 4, 0x6800), (0x89C9EAC, 4, 0x6900), (0x6830, 1, 1), (0x6900, 4, 0x6A00), (0x6A00, 4, 0x6B00), (0x6A04, 1, 0), (0x6A08, 4, 0), (0x6A64, 4, 0), (0x6A68, 4, 0), (0x6B00, 4, 0), (0x6B04, 1, 2)),
         False, None, None),
    ),
    0x08988358: (
        (2004, (0x20FFE0, 4, 0x6800, 6), False, None, None),
    ),
    0x08988CA8: (
        (961, (0x20FFE0, 4, 0x6800, 5), False, None, None),
    ),
    0x08989524: (
        (7, None, False, None, (44, 0xBF400000)),
    ),
    0x0898B86C: (
        (7, None, False, None, (44, 0x7FC00000)),
    ),
    0x08993858: (
        (1222, (0x180C, 4, 192), False, None, None),
        (0, ((0x1800, 4, 3), (0x1804, 4, 0), (0x1808, 4, 0xFFFFFF81), (0x180C, 4, 0x180)),
         False, None, (4, 0x1800)),
    ),
}
# End batch 125 PSP witnesses.

DIRECTED_REPLAYS = {
    0x0880EF5C: (
        (0, (6476, 2, 1), False, ((5, 2, 1), (6, 2, 1)), None),
    ),
    0x0880F740: (
        (0, (6476, 2, 1), False, ((4, 2, 1), (5, 2, 1)), None),
    ),
    0x08810738: (
        (1843, None, False, (2, 2, 0xFFFFFFFF), None),
        (1843, None, False, (2, 2, 0xFFFFFFFF), (6, 0x4EFF4000)),
        (1843, (0x20FF58, 4, 0x80800000), False, (2, 2, 0xFFFFFFFF), None),
    ),
    0x08817078: (
        (1, ((0x80000000, 1, 3), (0x8000002C, 4, 0x4603126F),
             (0x80000030, 4, 0x46831270)), False, None, None),
    ),
    0x08818958: (
        (2198, ((0x6A, 1, 1), (0x331, 4, 0x40A00000)), False, None, None),
    ),
    0x0882209C: (
        (260, None, False, ((2, 2, 3), (3, 2, 0)), None),
        (5, None, False, ((2, 2, 3), (3, 2, 0), (4, 2, 0)), None),
    ),
    0x0882348C: (
        (91, ((0x11D, 1, 4), (0x08A32138, 4, 223), (0x128, 1, 0)), False, None, None),
    ),
    0x088241D0: (
        (0, ((0x1800, 1, 0xFF), (0x089AB7F4, 2, 9)), False, None, None),
    ),
    0x08824B34: (
        (150, ((0x08A32130, 4, 0xFFFFFFFF), (0x402B, 1, 2)), False, None, None),
        (150, ((0x08A32138, 4, 0xFFEFFFBF), (0x4005, 1, 0)), False, None, None),
    ),
    0x08829E10: (
        (156, (704643074, 1, 1), False, None, None),
    ),
    0x0882BEF8: (
        (1891, ((0x86, 1, 1), (0x08A32138, 4, 0xD9CC0000)), False, None, None),
        (1431, ((0x08A32130, 4, 0xFFFFFFFF), (0x1880, 1, 2)), False, None, None),
    ),
    0x08835000: (
        (3145, (0x1000C, 1, 2), False, (1, 2, 0xFFFFFF7F), None),
        (3263, (0x11, 1, 5), False, None, None),
        (3263, (0x11, 1, 5), False, (1, 2, 0xFFFFFFEF), None),
    ),
    0x0883CD18: (
        (36, ((0x3E2, 1, 2), (0x3E1, 1, 3)), False, None, None),
    ),
    0x08867140: (
        (2, (0x186B, 1, 1), False, (1, 2, 0), None),
    ),
    0x0886A354: (
        (459, (0x194E, 2, 0xFFFB), False, None, None),
    ),
    0x0886BB0C: (
        (1159, ((144635520, 4, 3212836864), (6182, 1, 1)), False, None, None),
    ),
    0x088714DC: (
        (1093, (6246, 2, 16384), False, (3, 2, 16384), None),
    ),
    0x08871624: (
        (417, (6246, 2, 16384), False, (3, 2, 16384), None),
    ),
    0x088759CC: (
        (2179, (0x3D, 4, 0x41600001), False, None, None),
    ),
    0x08877030: (
        (3, ((0x1826, 1, 2), (0x1866, 2, 0x4000)), False, (4, 2, 0x4000), None),
        (3, (0x1826, 1, 2), False, ((4, 2, 0x4000), (5, 2, 0)), None),
    ),
    0x088927D0: (
        (1417, (6181, 1, 1), False, None, None),
        (1821, (6181, 1, 1), False, None, None),
    ),
    0x08896098: (
        (1470, ((0x1B1E, 1, 0xFF), (0x1825, 1, 1), (0x1B56, 2, 0x200), (0x188C, 4, 0)),
         False, None, None),
    ),
    0x08897638: (
        (1999, (6182, 1, 1), False, (1, 2, 1), None),
    ),
    0x0889A9CC: (
        (1570, ((0x1826, 1, 2), (0x1866, 2, 2)), False, (0, 2, 0), None),
    ),
    0x088A4740: (
        (0, (0x1826, 1, 2), False, None, None),
    ),
    0x088A8A20: (
        (1, ((0x186A, 1, 4), (0x80000314, 2, 1), (0x1866, 2, 0xC000)), False, None, None),
    ),
    0x088AB304: (
        (5, ((0x1826, 1, 2), (0x1827, 1, 0)), False, (5, 2, 0), None),
    ),
    0x088ADE28: (
        (1772, (0x1825, 1, 2), False, None, None),
        (1772, ((0x1825, 1, 2), (0x187C, 4, 0x3D800000)), False, None, None),
    ),
    0x088AE4BC: (
        (3, (6940, 1, 17), False, None, None),
        (169, (6940, 1, 17), False, None, None),
    ),
    0x088AFC8C: (
        (11, ((0x1826, 1, 2), (0x1844, 4, 0x441AAAAB)), False, None, None),
    ),
    0x088B1E08: (
        (54, ((0x87, 4, 0x41800000), (0x41800074, 4, 0x80000000), (0x41800024, 1, 2)),
         False, None, None),
    ),
    0x088C1438: (
        (26, (0x2E, 1, 1), False, None, None),
    ),
    0x088C3EC8: (
        (2204, (6262, 2, 10), False, None, None),
    ),
    0x088C91C8: (
        (26, (0x2E, 1, 1), False, None, None),
    ),
    0x088CA7D0: (
        (975, (0x1827, 1, 2), False, None, None),
        (1, ((0x1826, 1, 1), (0x1827, 1, 3)), False, None, None),
    ),
    0x088CB894: (
        (2232, (65653, 2, 4), False, None, None),
    ),
    0x088D3598: (
        (1482, (6182, 1, 2), False, None, None),
        (27, ((6182, 1, 2), (6160, 4, 1325400064)), False, (0, 2, 0), None),
    ),
    0x088D84C4: (
        (78, ((0x4180B4, 4, 1), (0x4180BA, 1, 4)), False, None, None),
    ),
    0x088E14A4: (
        (13, (0x1826, 1, 2), False, None, None),
    ),
    0x088E8550: (
        (1881, ((0x18AC, 4, 2), (0x1827, 1, 1)), False, None, None),
    ),
    0x088F8F98: (
        (598, (0x1826, 1, 41), False, None, None),
    ),
    0x08914BE8: (
        (247, None, False, (7, 2, 0), None),
    ),
    0x08935AFC: (
        (11, ((6188, 4, 2155872256), (6246, 2, 16384), (144420484, 2, 16384)), False,
         (1, 2, 2147483648), None),
        (11,
         ((6188, 4, 1056964608), (6246, 2, 16384), (144420432, 4, 1056964608),
          (144420484, 2, 16384)),
         False, (1, 2, 2147483648), None),
    ),
    0x08936AB8: (
        (11, ((40, 1, 0), (115, 1, 31)), False, None, None),
    ),
    0x08938094: (
        (11, ((0x1826, 1, 4), (0x1830, 4, 0x45034000)), False, None, None),
    ),
    0x0896A038: (
        (0, (0x60, 4, 0xFFFFFBFF), False, None, None),
    ),
    0x08986764: (
        (11, (12, 4, 0x08A35904), False, None, None),
    ),
    0x0898D1E0: (
        # A terminated "%F" command enters the second local dispatch case.
        (0, ((0x3700, 1, 0x25), (0x3701, 1, 0x46), (0x3702, 1, 0), (0x1854, 4, 0x6800)),
         False, None, None),
    ),
    0x08990C68: (
        (2262, None, False, None, ((5, 1127219199), (4, 6145))),
    ),
    0x0881BB00: (
        (0, ((0x1802, 1, 5), (0x1804, 1, 0), (0x1802, 1, 0, 0)), False, None, (4, 0x1800)),
    ),
    0x088222F0: (
        (0xFC6, ((0x1802, 1, 0, 10), (0x1801, 1, 4, 18), (0x1801, 1, 6, 15)), False, None, None),
    ),
    0x08836758: (
        (0x1C10, (0x149, 1, 3), False, None, None),
    ),
    0x0885C520: (
        (7, ((0x1825, 1, 20), (0x1810, 4, 0x41000000), (0x89EF680, 4, 0), (0x18DB, 1, 0)), False, (2, 2,
         0), (4, 0x1800)),
    ),
    0x0886ECF8: (
        (3, ((0x1826, 1, 3), (0x1862, 2, 0xBE7F), (0x1866, 2, 0xC000)), False, None, None),
        (0x145, ((0x1826, 1, 3), (0x1866, 2, 0xC000)), False, None, None),
        (3, ((0x1826, 1, 3), (0x1862, 2, 0xBE7F), (0x1866, 2, 0xC000), (0x1818, 4, 0x4F000000)), False,
         None, None),
    ),
    0x088ABA9C: (
        (0x7F5, ((0x1866, 2, 0x4000), (0x18AC, 4, 0xCF000001)), False, None, None),
    ),
    0x088AC734: (
        (4, (0x1810, 4, 0x4F000000, 1), False, None, None),
    ),
    0x088CB010: (
        (3, ((0x1826, 1, 2), (0x1827, 1, 1)), False, None, None),
        (6, ((0x1826, 1, 2), (0x1827, 1, 1)), False, None, None),
        (3, ((0x1826, 1, 2), (0x1827, 1, 1), (0x1810, 4, 0x4F000000)), False, None, None),
    ),
    0x088CB528: (
        (51, ((0x1879, 1, 13), (0x187C, 2, 4), (0x18AC, 4, 0x40000000), (0x3E000083, 1, 1)), False, None,
         None),
        (51, ((0x1879, 1, 13), (0x187C, 2, 4), (0x18AC, 4, 0x40000000), (0x3E000314, 2, 24)), False, None,
         None),
    ),
    0x088CBC44: (
        (0x3A8, (0x187A, 1, 1), False, None, None),
        (0x3F6, (0x1878, 1, 1), False, None, None),
    ),
    0x088CD3DC: (
        (7, ((0x1825, 1, 0), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 1), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 2), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 3), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 4), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 5), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 6), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 7), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 8), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 9), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800), (0x187C,
         4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
        (7, ((0x1825, 1, 10), (0x1882, 1, 0), (0x1883, 1, 0), (0x1870, 4, 0), (0x1878, 4, 0x6800),
         (0x187C, 4, 0), (0x6808, 4, 0), (0x6B14, 2, 1), (0x1B14, 2, 0)), False, None, (4, 0x1800)),
    ),
    0x088E0600: (
        (0x717, (0x1810, 4, 0x4F000000, 2), False, None, None),
    ),
    0x088F0CE8: (
        (3, (0x1826, 1, 14), False, None, None),
        (182, (0xC026, 1, 14), False, None, None),
        (3, ((0x1826, 1, 14), (0x1878, 4, 0x6800), (0x68B0, 4, 0x6900), (0x6908, 2, 0), (0x690C, 4,
         0x8804000)), False, None, (4, 0x1800)),
        (3, ((0x1826, 1, 14), (0x1878, 4, 0x6800), (0x68B0, 4, 0x6900), (0x6908, 2, 0), (0x690C, 4,
         0x8804020)), False, None, (4, 0x1800)),
    ),
    0x089062E4: (
        (1, (13, 4, 0xFFFFFFFF), False, None, None),
    ),
    0x08906634: (
        (1, (13, 4, 0xFFFFFFFF), False, None, None),
    ),
    0x0890E150: (
        (0x708, None, False, (4, 32, 0x4F000000), None),
        (0x708, None, False, ((4, 32, 0x4F000000), (6, 2, 0xFFFFFFFF)), None),
        (0x708, None, False, ((4, 32, 0x4F000000), (7, 2, 0xFFFFFFFF)), None),
    ),
    0x08946F10: (
        (0x728, ((0x41000314, 2, 4), (0x4100035F, 1, 8)), False, None, None),
        (0x728, ((0x41000314, 2, 4), (0x4100035F, 1, 16)), False, None, None),
        (0x738, ((0x80000314, 2, 4), (0x8000035F, 1, 16)), False, None, None),
        (0x728, ((0x41000314, 2, 6), (0x4100035F, 1, 8)), False, None, None),
    ),
    0x08947458: (
        (0x1A0, (0x186A, 1, 3), False, None, None),
    ),
    0x0898C014: (
        (208, (0x1948, 4, 0x194C), False, None, None),
        (208, (0, 4, 0x194C), False, None, None),
    ),
}

NULL_PAGE_ROUTINES = {
    0x088BD5C8, 0x088BD70C, 0x088C5994, 0x088CC230, 0x088CC39C, 0x088FEC74,
    0x08953040, 0x08955660, 0x08955794, 0x08957748, 0x089592D8, 0x0895A808,
    0x0896B7B8,
}

SPLIT_BRANCH_WORDS = {
    0x08851A98: 58, 0x08860DE8: 153, 0x088B4564: 178, 0x088C3344: (46, 52), 0x088CF128: 171,
    0x08909AA4: 96, 0x08941140: 10, 0x08991EA8: 16,
}
BYTE_SELECTOR = 0x0890100C
GENERATED_NAN = 0x089890C0
GENERATED_NAN_WORDS = {GENERATED_NAN: 39, 0x08989524: 25}
NONFINITE_ADDITION = 0x089898F4
NONFINITE_SELF_ADDITION = 0x0898B86C
BOUNDED_SUBTRACTION = 0x088A0FE4


BOUNDED_BRANCH_PROOFS = {
    # The byte is below five and the preceding four cases ruled out zero through three.
    0x0883998C: (
        "8385160a272f832922eec450b34300fc30b85d4c01483d5fdfeb4af87df72109", {20: True},
    ),
    # The byte is below six and the preceding five cases ruled out zero through four.
    0x088491C4: (
        "171764d7d1e22d0f2a7f5a3a3ba1a8d7f87466f91316685315cdafd3e5e77647", {27: True},
    ),
    # The upper binary32 path converts a multiple of 256 or saturates to INT_MAX.
    0x0885C520: (
        "acb8d85336052fcd06749514516b2b17db9432a20c9d8e31f06bba4046af1dd5", {90: False},
    ),
    # Each entry to the repeated signed test has s1 >= 0x4001.
    0x08859B7C: (
        "6d42e7087ffdf97525108345f4ae392a1be2b6e900b291760bd7d3126e46f1cf", {142: False},
    ),
    # The initial dispatch and callback stores leave stage one as the only case below three.
    0x0887B99C: (
        "d4aa6bbcd95bb43a53ea8e1a4b7a2f6a79f0aeef6f6913ca274013a9890bc97a", {50: True},
    ),
    # Selecting the low timer path excludes the upper unsigned conversion.
    0x0887F8FC: (
        "7685c2a17637c48642888995672cd43d6cd501b17e6ae5afbef85dfcad6a4678", {49: False},
    ),
    # Above 2^31 the converted timer is a multiple of 256 or saturates. Its low nibble cannot be eight.
    0x08884D58: (
        "c05b2f4ea8d726fd3a3382838abff09bb47c63ebfd6f3257fb6f06bdd5a44347", {108: False},
    ),
    # DIVU by three yields a remainder below three.
    0x088BF05C: (
        "0c53e27e8acfd843d6daa27d7dadb7a4100decf2d909a44841dc194c395996bc", {24: True},
    ),
    # A nonpositive fade value clears both fields and skips word 279. Reaching it
    # leaves the positive fade value stored by word 268.
    0x088DB998: (
        "631cbe78a20fc6d99e7109609fe7795fc475d597d043a36c72b18ddfbb956496", {279: True},
    ),
    # The scratch loop index starts at zero and advances at most the recorded visit limit.
    0x088E3320: (
        "fc548c07412400f6b429b5fced5eb8674601ba1bb07408bc770558c81d21ff13", {128: False, 137: False},
    ),
    # The masked value scales to 0..15/16, below the comparison with 9.6.
    0x088F3308: (
        "905517d62b87874435a465b0896c68571cb457c1e5ba673dc813f72b0ed7a6b6", {72: False},
    ),
    # The upper unsigned conversion cannot pass the comparison against 36.
    0x088F8C50: (
        "19c6bf82211adaaa2168b6e9601e011061e296e9c95c79c5237abeefbfb8d637", {72: False},
    ),
    # The upper unsigned conversion cannot pass the comparison against 36.
    0x088F9C14: (
        "22c32eb1ad40be7330c7f4df4c8bd87b79be7a8c4bc46dbc969c54e780db7499", {72: False},
    ),
    # The low nine bits after the shift form a multiple of eight in 0..504.
    # Its absolute difference from 255 is at most 255.
    0x089182A0: (
        "dbb451a847b7711d90d02e9f78e76f9d1678d7470989bdbc8f6944015f6ed2d3", {677: False},
    ),
    # The single selected bit can only be 32 or 64 at these two tests.
    0x0891E0C8: (
        "9d1244859677cf4f10efeb672e016676da14c21e0c0c0fe6160d4e3628b794ce", {33: False, 46: False},
    ),
    # The masked magnitude is below 1024, and the 512..767 case is nonnegative.
    0x0891E714: (
        "f8219b339dd3ba6f573655426845937d624bdca88d9ec4061ef2ff9b2b62cfec", {43: True, 64: False},
    ),
    # Subtracting a positive byte under the lower-bound guard cannot leave UINT32_MAX.
    0x0891EC18: (
        "484b59522ea843f95e6fbb9478ce58e5ea680019c89130df205e7046b25ce7b6", {39: False},
    ),
    # A nonempty priority list has a nonnegative last index within the bounded traversal.
    0x08985354: (
        "010b922e74fadcb4858c719175a510d0049288ab0c2c28bb1183ddbad15b5503", {24: False},
    ),
    # The small-magnitude path adds a constant far above one and cannot round down to one.
    0x08989524: (
        "0ce80f00ec25bebce53a7dbb44e33d2f543887f346fc34e2969bce2a819a22a0", {60: True},
    ),
    # The small-magnitude path adds a constant far above one and cannot round down to one.
    0x0898B86C: (
        "8890e5fed4e864a8643f73503e7894e05093c62d570e5640ef73a3dca5718125", {53: True},
    ),
    # The high half of an unsigned product is at most 0xFFFFFFFE. High-word equality
    # therefore rules out a low-word carry when the two unsigned words are compared.
    0x089929A4: (
        "770c5b58b5692c48370c4a9b14250a9cefa6cccbab649597d7e9b28cea28db66", {216: True},
    ),
    # Both entries to the magnitude stores supply a zero high word.
    0x08992F9C: (
        "e7c2b997235b2651c1073cebd931d8112c12888ccfb215a680a6a8cf6b40e89b", {28: False},
    ),
    # Exponent 0..30 leaves a nonzero shift count in 30..60.
    0x08993078: (
        "d36509a515503b15c8dcce9e51e2ae5bccb932d0c74d3173e83c3b64c7fc7997", {43: False},
    ),
}
ONE_HOT_DISPATCH = 0x0891998C
ONE_HOT_DISPATCH_SHA256 = "d07d303bb08991423a7a33189006dc98ff1bcb38636ecb776bc28265fa6cc7f2"


def profile_evidence(address):
    profile = {}
    if address in NULL_PAGE_ROUTINES:
        profile["psp_unmapped_null_page"] = True
    split = SPLIT_BRANCH_WORDS.get(address)
    if isinstance(split, tuple):
        profile["split_branch_words"] = list(split)
    elif split is not None:
        profile["split_branch_word"] = split
    if address == BYTE_SELECTOR:
        profile["exhaustive_byte_selector"] = True
    if address in GENERATED_NAN_WORDS:
        profile["cop1_generated_nan"] = True
    if address in (NONFINITE_ADDITION, NONFINITE_SELF_ADDITION):
        profile["cop1_nonfinite_addition"] = True
    if address == BOUNDED_SUBTRACTION:
        profile["cop1_bounded_subtraction"] = True
    if address in BOUNDED_BRANCH_PROOFS:
        profile["bounded_branch_directions"] = {
            str(word): taken for word, taken in BOUNDED_BRANCH_PROOFS[address][1].items()
        }
    if address == ONE_HOT_DISPATCH:
        profile["one_hot_dispatch"] = True
    return profile


def byte_selector_cases(body_sha256):
    if body_sha256 != "0a1d3fd4ac1d90dadfe6f59b358bd40d0658651e765d031897350f6e5c6855d4":
        raise ValueError("The byte selector differs from the original weighted dispatch")
    # Each table consumes 256 values. A masked byte cannot reach the exhausted-table branch.
    for mode in (0, 1):
        for value in range(256):
            yield 0, (0x08A27852, 1, mode), False, (0, 2, value), None


def float_word(number):
    return struct.unpack("<I", struct.pack("<f", number))[0]


def collision_threshold_cases():
    # The globals gate the check and supply its three inclusive spatial windows.
    table, gate = 0x089AA820, 0x08A2784C
    a0, a1, a2 = 0x1800, 0x2400, 0x2800
    limits = tuple((table + 8 * i + offset, 4, float_word(bound))
                   for i in range(3) for offset, bound in ((0, 0.0), (4, 2.0)))
    for flags in (None, 0, 2, 4, 6, 8):
        for height in (160.0, 168.0, 172.0):
            for x in (-1.0, 1.0, 3.0):
                for gate_height in (0.0, 1.0):
                    fields = ((gate, 1, 2), (a0 + 0x48, 4, float_word(gate_height)),
                              (a1, 2, flags or 0), (a1 + 8, 4, 0), (a1 + 0x18, 4, 0),
                              (a1 + 0x20, 4, 0), (a1 + 0x24, 4, 0), (a1 + 0x28, 4, 0),
                              (a2, 4, float_word(x)), (a2 + 4, 4, float_word(height)), (a2 + 8, 4, 0),
                              *limits)
                    yield 7, fields, False, None, ((4, a0), (5, 0 if flags is None else a1), (6, a2))


def original_path_replays(address):
    if address == 0x0880E2CC:
        yield from collision_threshold_cases()
    if address == 0x08839D14:
        # The callback advances the actor from state 2 to state 3 before the flag read.
        fields = ((0x1826, 1, 1), (0x1810, 4, 0x40C00000), (0x089EF680, 4, 0),
                  (0x1869, 1, 0), (0x1825, 1, 4), (0x1826, 1, 3, 5),
                  (0x680C, 4, 0x6900), (0x6900, 2, 0), (0x6904, 4, 0x08804000))
        for seed in range(7, 96, 8):
            yield seed, fields, False, ((4, 2, 0x6800), (5, 2, 0x6A00)), (4, 0x1800)
    if address == 0x08859B7C:
        # Exercise both sides of the angle clamp's signed cutoffs.
        for angle in (0x4001, 0xC001):
            yield 294, (0x1866, 2, 0xC000), False, (4, 2, angle), None
    if address == 0x088AF4E0:
        for target in (0x08804000, 0x08804020):
            fields = ((0x1826, 1, 4), (0x1827, 1, 2), (0x1890, 4, 0x6800), (0x1894, 4, 0),
                      (0x6808, 4, 0), (0x6824, 1, 2), (0x68B0, 4, 0x6900), (0x6908, 2, 0), (0x690C, 4, target))
            yield 1, fields, False, None, (4, 0x1800)
    if address == 0x088B1E08:
        for child in (0x6800, 0x41800000):
            for target in (0x08804000, 0x08804020):
                fields = ((0x87, 4, child), (child + 0x74, 4, 0x80000000),
                          (child + 0x24, 1, 2), (child + 0xB0, 4, 0x6900), (0x6908, 2, 0), (0x690C, 4, target))
                yield 54, fields, False, None, None
    if address == 0x088F7F5C:
        fields = ((0x1826, 1, 10), (0x089EF680, 4, 0x4F000000))
        yield 1377, fields, False, (1, 2, 0), None
        yield 1377, fields, False, ((1, 2, 0), (2, 2, 0)), None
        for seed in (1271, 979):
            yield seed, (0x18AE, 2, 0xFFF7), False, None, None
    if address == 0x088E46B4:
        # A callback resets the stage byte before the final dispatch test.
        for stage in range(8):
            fields = ((0x1825, 1, stage), (0x1830, 4, 0), (0x1825, 1, 0, 0))
            yield 7, fields, False, None, (4, 0x1800)
    if address == 0x088EC780:
        # The callback clears the secondary object pointer before it is read.
        yield 1122, ((0x3A, 4, 10), (0x18A0, 4, 0, 0)), False, None, None
    if address == 0x088EDF2C:
        # The final lookup returns an object whose child receives the new float value.
        fields = ((0x1826, 1, 7), (0x18DB, 1, 0xFF), (0x68CC, 4, 0x6900))
        yield 0, fields, False, ((1, 2, 0xFFFFFFFF), (4, 2, 0x6800)), None
    if address == 0x089642C0:
        # Two 80-byte records each have a child list with one item.
        fields = ((0x1800, 2, 2), (0x1805, 1, 0x80), (0x180C, 4, 0))
        fields += tuple((base + offset, width, value)
                        for base, child in ((0x1800, 0x6800), (0x1850, 0x6900))
                        for offset, width, value in ((0x2A, 1, 0), (0x30, 4, child), (0x34, 1, 1),
                                                     (0x40, 4, 0), (0x49, 1, 0)))
        fields += ((0x6818, 4, 0), (0x6918, 4, 0))
        for seed in range(16):
            yield seed, fields, False, None, (4, 0x1800)
    yield from DIRECTED_REPLAYS.get(address, ())
    yield from BATCH_125_REPLAYS.get(address, ())
    if address in (0x08941768, 0x08944468):
        # Set the same actor-state flags in both routines.
        fields = ((0x1827, 1, 1), (0x1879, 1, 0xFF), (0x1866, 2, 0x4000), (0x1880, 2, 0x4000))
        yield 0, fields, False, None, None
    if address == NONFINITE_ADDITION:
        # Feed both operand positions a quiet NaN, then cover the four infinity sign pairs.
        quiet_nan, one = 0x7FC00000, 0x3F800000
        positive, negative = 0x7F800000, 0xFF800000
        for left, right in ((quiet_nan, one), (one, quiet_nan), (positive, positive),
                            (negative, positive), (positive, negative), (negative, negative)):
            yield 7, None, False, None, ((44, left), (45, right))
    if address == 0x08941140:
        # Point the child object back into the parent to exercise the stored flag tests.
        fields = ((0x1826, 1, 0), (0x189C, 4, 0x186C), (0x1874, 4, 0x01000100),
                  (0x18A0, 4, 0x01000100), (0x1B14, 2, 0), (0x1894, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, None, None
    if address == 0x088C5CA4:
        # Exercise the stage-two actor with a timer at the signed conversion limit and at zero.
        for seed in range(7, 96, 8):
            for timer in (0x4F000000, 0):
                fields = ((0x1870, 4, 0x6800), (0x1874, 4, 0), (0x6808, 4, 0),
                          (0x1825, 1, 2), (0x1810, 4, timer), (0x089EF680, 4, 0))
                yield seed, fields, False, None, None
    if address in (0x088D54DC, 0x088F01F4):
        # An actor timer past the signed conversion limit exercises the later state test.
        fields = ((0x1826, 1, 1), (0x1814, 4, 0), (0x1810, 4, 0x4F000100),
                  (0x08A27A00, 4, 0x6800), (0x089EF680, 4, 0), (0x6B14, 2, 1),
                  (0x682C, 4, 0), (0x6830, 4, 0), (0x6834, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, ((0, 2, 1), (1, 2, 0)), None
    if address in (0x089880E8, 0x08988220):
        # Cover both math callback modes with and without a caller output pointer.
        for mode in (0, 2):
            for handled in (0, 1):
                for output in (0, 0x6800):
                    fields = ((0x089C9F10, 4, mode), (0x20FFE0, 4, output, 4))
                    returns = ((0, 32, 0x3F800000), (1, 2, 0), (2, 32, 0x40000000),
                               (4, 2, handled if mode == 0 else 0x6800), (5, 2, 0x6800))
                    yield 7, fields, False, returns, (44, 0x40000000)
    if address in (0x08843738, 0x08846614, 0x0884D89C):
        # A returned angle below the stored angle takes the negative-delta path.
        fields = ((0x18A4, 4, 0x6800), (0x6808, 4, 0), (0x18A0, 4, 0), (0x1878, 2, 0x2000),
                  (0x6AC4, 2, 0), (0x681C, 4, 0), (0x6820, 4, 0), (0x682C, 4, 0),
                  (0x6830, 4, 0), (0x6834, 4, 0), (0x089EF680, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, ((0, 2, 1), (1, 2, 0)), None
    if address == 0x088AA780:
        # The indirect callback clears the caller's third object pointer.
        fields = ((0x1874, 4, 0), (0x187C, 4, 0), (0x1884, 4, 0x6800), (0x1888, 4, 0),
                  (0x6808, 4, 0), (0x6880, 4, 0x6900), (0x6884, 4, 0), (0x6908, 4, 0),
                  (0x69B0, 4, 0x6A00), (0x6A08, 2, 0), (0x6A0C, 4, 0x08804000),
                  (0x1898, 4, 0), (0x18A4, 4, 0), (0x1884, 4, 0, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, None, None
    if address == 0x088C46F0:
        fields = ((0x1870, 4, 0x6800), (0x1874, 4, 0), (0x6808, 4, 0), (0x6824, 1, 2),
                  (0x6825, 1, 2), (0x1826, 1, 0), (0x18C4, 4, 0x6900), (0x6968, 2, 2),
                  (0x18B4, 4, 0x6A00), (0x6A30, 4, 0x6B00), (0x6A80, 4, 0x6B40),
                  (0x6C30, 4, 0), (0x6C34, 4, 0), (0x6C38, 4, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, (0, 2, 0x6C00), None
    if address == 0x0888198C:
        fields = ((0x18AC, 4, 0x6800), (0x6808, 4, 0), (0x18A8, 4, 0), (0x689C, 4, 0x6900),
                  (0x6908, 4, 0), (0x6898, 4, 0), (0x18C8, 4, 0x6A00), (0x6ABA, 1, 0x1A),
                  (0x18DB, 1, 0))
        for seed in range(7, 96, 8):
            yield seed, fields, False, (2, 2, 0), None
    if address == 0x0890F2EC:
        fields = tuple((base + offset, 4, 0) for base in (0x1800, 0x2400) for offset in (0, 4, 8))
        yield 7, fields, False, (0, 32, 0), ((5, 0x2400), (44, 0), (45, 0), (46, 0), (47, 0))
    if address == 0x08957748:
        for target in (0x08804000, 0x08804020):
            fields = ((0x186A, 1, 1), (0x18B0, 4, 0x6800), (0x6808, 2, 0), (0x680C, 4, target))
            yield 0, fields, False, (0, 2, 0), None
    if address == 0x08988DFC:
        yield 0, None, False, None, ((4, 0), (5, 0x3FF80000))
    if address == 0x0898A84C:
        # Both the entry and the first call result use the trigonometric reduction boundary.
        boundary = 0x42A68120
        yield 7, None, False, (0, 32, boundary), (44, boundary)
    if address == 0x08992D1C:
        stack = 0x20FF90
        fields = tuple((stack + 0x20 * ordinal + offset, 4, word, ordinal)
                       for ordinal in range(2)
                       for offset, word in ((0, 3), (4, 0), (8, 0), (0x10, 1 - ordinal), (0x14, 0x200000)))
        yield 0, fields, False, None, None
    if address == GENERATED_NAN:
        yield 7, None, False, None, (44, 0x40000000)
        yield 7, None, False, (0, 32, 0x3F800000), (44, 0xBF400000)
