/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$Equals
bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__Equals (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$Equals
   bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__Equals
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, Il2CppObject* other,
   const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__Equals_28f35d0
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d75e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072270);
    bRam000000000646d75e = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072270 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
                    /* try { // try from 029f362c to 02af3637 has its CatchHandler @ 029f363c */
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06072270;
                    /* try { // try from 029f3638 to 02af3697 has its CatchHandler @ 029f3498 */
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f362c with catch @ 029f363c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f34f0 with catch @ 029f3640
                        */
  return false;
}

