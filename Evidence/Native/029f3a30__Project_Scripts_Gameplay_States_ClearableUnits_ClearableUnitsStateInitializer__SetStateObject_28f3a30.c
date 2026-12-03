/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* clearableUnits, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* clearableUnits, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsStateInitializer__SetStateObject_28f3a30
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3900 with catch @ 029f3a30
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3968 with catch @ 029f3a38
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f39a0 with catch @ 029f3a3c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3924 with catch @ 029f3a44
                        */
  if ((bRam000000000646d762 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071760);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d762 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar1 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
                    /* try { // try from 029f3a88 to 02af3a8b has its CatchHandler @ 029f3a8c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3a88 with catch @ 029f3a8c
                        */
                    /* try { // try from 029f3a90 to 02af3a93 has its CatchHandler @ 029f3a9c */
                    /* try { // try from 029f3a94 to 02af3a9f has its CatchHandler @ 029f38a8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3a90 with catch @ 029f3a9c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3c20 with catch @ 029f3aa0
                       catch(type#1 @ 00000000) { ... } // from try @ 029f3c8c with catch @ 029f3aa0
                        */
    if (((lVar1 != 0) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)) &&
       (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                   (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                    *(undefined4 *)(lVar1 + 0x24),0,0,0,0,0,
                                    *(undefined8 *)PTR_DAT_06071760), plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
                    /* try { // try from 029f3af8 to 02af3afb has its CatchHandler @ 029f3c28 */
                    /* WARNING: Could not recover jumptable at 0x029f3b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar2,*(undefined8 *)(*param_3 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

