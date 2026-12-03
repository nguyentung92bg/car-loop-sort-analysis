/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$StopListening
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__StopListening (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$StopListening
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__StopListening
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__StopListening_28f2788
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  
  puVar1 = PTR_DAT_06071708;
                    /* try { // try from 029f27a0 to 02af27df has its CatchHandler @ 029f27ec */
  if ((bRam000000000646d757 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06071708);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d757 = 1;
  }
  puVar2 = PTR_DAT_060717b8;
  lVar7 = *param_1;
                    /* try { // try from 029f27e0 to 02af2827 has its CatchHandler @ 029f26e4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2774 with catch @ 029f27e4
                        */
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f27a0 with catch @ 029f27ec
                        */
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    /* try { // try from 029f2828 to 02af282b has its CatchHandler @ 029f282c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2828 with catch @ 029f282c
                        */
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_029f2830;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029f2830:
  puVar1 = PTR_DAT_0606e0d8;
                    /* try { // try from 029f2830 to 02af2833 has its CatchHandler @ 029f283c */
                    /* try { // try from 029f2834 to 02af283f has its CatchHandler @ 029f26e4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2830 with catch @ 029f283c
                        */
  (*(code *)*puVar3)(param_1,puVar3[1]);
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x30);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  if (param_1 != (long *)0x0) {
    System_Action___ctor_4e298ac(uVar4,param_1,*(undefined8 *)(*param_1 + 0x1d0),0);
    plVar5 = (long *)System_Delegate__Remove_4ef969c(uVar10,uVar4,0);
    if (plVar5 == (long *)0x0) {
      plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
      *plVar6 = 0;
    }
    else {
                    /* try { // try from 029f289c to 02af2927 has its CatchHandler @ 029f289c
                       catch() { ... } // from try @ 029f289c with catch @ 029f289c
                       catch() { ... } // from try @ 029f29b0 with catch @ 029f289c */
      lVar7 = *(long *)puVar1;
      if (*plVar5 != lVar7) {
LAB_029f28c4:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar5);
      }
      plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
      *plVar6 = (long)plVar5;
      if (*plVar5 != lVar7) goto LAB_029f28c4;
    }
    thunk_FUN_028d9024(plVar6,plVar5);
    _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__KillFeedbackSequence_28f290c
              (param_1);
    if (param_1[6] != 0) {
      lVar7 = *(long *)(param_1[6] + 0x48);
      if ((lVar7 != 0) &&
         (lVar7 = UnityEngine_Component__get_gameObject_58657f8(lVar7,0,0), lVar7 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar7,1);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

