/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsStateInitializer$$SetClearableUnitsID
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer__SetClearableUnitsID (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* clearableUnits, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsStateInitializer$$SetClearableUnitsID
   void 
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer__SetClearableUnitsID
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* clearableUnits, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer__SetClearableUnitsID_28f3920
               (undefined8 param_1,long *param_2,long param_3)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  
                    /* try { // try from 029f3924 to 02af3933 has its CatchHandler @ 029f3a44 */
  if ((bRam000000000646d761 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071768);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d761 = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 029f3968 to 02af3987 has its CatchHandler @ 029f3a38 */
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071718))
    {
      param_2 = param_2 + 0xc;
      plVar7 = (long *)*param_2;
      if (plVar7 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06071768 + 0x130);
        if ((*(byte *)(*plVar7 + 0x130) < bVar2) ||
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071768
           )) {
          plVar5 = (long *)thunk_FUN_0287a350();
          _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID___ctor_28f25e0
                    (plVar5,plVar7);
          plVar7 = plVar5;
        }
        *param_2 = (long)plVar7;
        thunk_FUN_028d9024(param_2,plVar7);
        if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3a1c with catch @ 029f3a2c
                        */
          FUN_028c284c();
        }
        puVar6 = (undefined8 *)(param_3 + 0x48);
        *puVar6 = plVar7;
                    /* try { // try from 029f3a1c to 02af3a27 has its CatchHandler @ 029f3a2c */
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        return;
      }
    }
  }
                    /* try { // try from 029f39a0 to 02af39b7 has its CatchHandler @ 029f3a3c */
  return;
}

