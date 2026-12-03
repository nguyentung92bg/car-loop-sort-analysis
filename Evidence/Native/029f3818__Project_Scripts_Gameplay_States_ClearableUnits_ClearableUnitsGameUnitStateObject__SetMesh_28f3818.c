/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsGameUnitStateObject$$SetMesh
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject__SetMesh (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsGameUnitStateObject$$SetMesh
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject__SetMesh
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject__SetMesh_28f3818
               (long param_1,long *param_2)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
                    /* try { // try from 029f3824 to 02af382f has its CatchHandler @ 029f3834 */
                    /* try { // try from 029f3830 to 02af388f has its CatchHandler @ 029f36b0 */
  if ((bRam000000000646d760 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3824 with catch @ 029f3834
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3708 with catch @ 029f3838
                        */
    FUN_028c25b8(PTR_DAT_06072278);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3770 with catch @ 029f3840
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f37ac with catch @ 029f3844
                        */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f372c with catch @ 029f384c
                        */
    bRam000000000646d760 = 1;
  }
  if (param_2 == (long *)0x0) {
LAB_029f38fc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar2 = (long *)(**(code **)(*param_2 + 0x218))(param_2,*(undefined8 *)(*param_2 + 0x220));
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072278 + 0x130);
                    /* try { // try from 029f3890 to 02af3893 has its CatchHandler @ 029f3894 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3890 with catch @ 029f3894
                        */
                    /* try { // try from 029f3898 to 02af389b has its CatchHandler @ 029f38a4 */
                    /* try { // try from 029f389c to 02af38a7 has its CatchHandler @ 029f36b0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3898 with catch @ 029f38a4
                        */
    if ((bVar1 <= *(byte *)(*plVar2 + 0x130)) &&
       (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072278)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3a28 with catch @ 029f38a8
                       catch(type#1 @ 00000000) { ... } // from try @ 029f3a94 with catch @ 029f38a8
                        */
      lVar5 = plVar2[6];
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar3 & 1) != 0) {
        lVar5 = *(long *)(param_1 + 0x40);
        if (lVar5 != 0) {
          lVar4 = plVar2[6];
          if (pcRam000000000647fd08 == (code *)0x0) {
            pcRam000000000647fd08 = (code *)FUN_028c257c(&UNK_01288050);
          }
                    /* WARNING: Could not recover jumptable at 0x05947d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000647fd08)(lVar5,lVar4);
          return;
        }
        goto LAB_029f38fc;
      }
    }
  }
  return;
}

