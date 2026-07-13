-- Injecao WAG 2:1 (2 meses agua, 1 MES solvente) por 1 ano


-- 2 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-S'  'SHUT' /
    'INJ-W'  'OPEN' /
/
TSTEP
    1.25 2*30.0 /
/

-- 1 MES DE INJECAO ---------------------------------------------
WELOPEN
    'INJ-W'  'SHUT' /
    'INJ-S'  'OPEN' /
/
TSTEP
    1.25 30.0 /
/

-- 2 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-S'  'SHUT' /
    'INJ-W'  'OPEN' /
/
TSTEP
    1.25 2*30.0 /
/

-- 1 MES DE INJECAO ---------------------------------------------
WELOPEN
    'INJ-W'  'SHUT' /
    'INJ-S'  'OPEN' /
/
TSTEP
    1.25 30.0 /
/

-- 2 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-S'  'SHUT' /
    'INJ-W'  'OPEN' /
/
TSTEP
    1.25 2*30.0 /
/

-- 1 MES DE INJECAO ---------------------------------------------
WELOPEN
    'INJ-W'  'SHUT' /
    'INJ-S'  'OPEN' /
/
TSTEP
    1.25 30.0 /
/

-- 2 MESES DE INJECAO -------------------------------------------
WELOPEN
    'INJ-S'  'SHUT' /
    'INJ-W'  'OPEN' /
/
TSTEP
    1.25 2*30.0 /
/

-- 1 MES DE INJECAO ---------------------------------------------
WELOPEN
    'INJ-W'  'SHUT' /
    'INJ-S'  'OPEN' /
/
TSTEP
    1.25 30.0 /
/
