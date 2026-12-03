/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$Equals
bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__Equals (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, Il2CppObject* otherId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$Equals
   bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__Equals
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, Il2CppObject*
   otherId, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__Equals_28f3c68
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d765 & 1) == 0) {
                    /* try { // try from 029f3c80 to 02af3c83 has its CatchHandler @ 029f3c84 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3c80 with catch @ 029f3c84
                        */
                    /* try { // try from 029f3c88 to 02af3c8b has its CatchHandler @ 029f3c94 */
    FUN_028c25b8(PTR_DAT_06071768);
                    /* try { // try from 029f3c8c to 02af3c97 has its CatchHandler @ 029f3aa0 */
    bRam000000000646d765 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3c88 with catch @ 029f3c94
                        */
  if (param_2 != (long *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3e18 with catch @ 029f3c98
                       catch(type#1 @ 00000000) { ... } // from try @ 029f3e84 with catch @ 029f3c98
                        */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071768 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06071768;
    }
  }
  return false;
}

