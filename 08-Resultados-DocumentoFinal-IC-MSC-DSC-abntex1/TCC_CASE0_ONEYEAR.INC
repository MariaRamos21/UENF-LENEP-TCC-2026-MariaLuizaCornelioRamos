-- INCLUDED FILE: TCC_CASE0_ONEYEAR.INC
-- One year of Water Inj. plus Production

--*GAS*--
-- This option causes convergence issues in OPM Flow
-- -- Sets simulator control parameters
-- TUNING
-- -- TSINIT Maximum length of next timestep
--     2.0 /
-- /
-- /

--Nao iremos alternar injecao no caso base
-- WELOPEN
--    'INJ-S'  'SHUT' /
--    'INJ-W'  'SHUT' /
/

TSTEP
    10*36.5
/ ---------------------------------------------------------------
