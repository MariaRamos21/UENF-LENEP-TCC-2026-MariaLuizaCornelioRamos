-- Injecao WAG 1:1 (3 meses agua, 3 meses solvente) por 1 ano


-- 3 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-S'  'SHUT' /
    'INJ-W'  'OPEN' /
/

TSTEP
    1.25 3*30.0
/

-- 3 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-W'  'SHUT' /
    'INJ-S'  'OPEN' /
/

TSTEP
    1.25 3*30.0
/

-- 3 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-S'     'SHUT' /
    'INJ-W'     'OPEN' /
/

TSTEP
    1.25 3*30.0
/

-- 3 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-W'  'SHUT' /
    'INJ-S'  'OPEN' /
/

TSTEP
    1.25 3*30.0
/ ---------------------------------------------------------------
