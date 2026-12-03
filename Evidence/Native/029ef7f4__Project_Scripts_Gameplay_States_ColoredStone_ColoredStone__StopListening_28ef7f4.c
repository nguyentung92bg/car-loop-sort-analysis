/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$StopListening
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__StopListening (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$StopListening
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__StopListening
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__StopListening_28ef7f4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646d73a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717c0);
                    /* try { // try from 029ef828 to 02aef82b has its CatchHandler @ 029ef82c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef828 with catch @ 029ef82c
                        */
    FUN_028c25b8(PTR_DAT_06072180);
                    /* try { // try from 029ef830 to 02aef833 has its CatchHandler @ 029ef83c */
                    /* try { // try from 029ef834 to 02aef83f has its CatchHandler @ 029ef64c */
    FUN_028c25b8(PTR_DAT_06071708);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef830 with catch @ 029ef83c
                        */
                    /* try { // try from 029ef840 to 02aef8db has its CatchHandler @ 029ef840
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef840 with catch @ 029ef840
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef8e0 with catch @ 029ef840
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef988 with catch @ 029ef840
                        */
    FUN_028c25b8(PTR_DAT_06072188);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d73a = 1;
  }
  puVar3 = PTR_DAT_06072180;
  puVar2 = PTR_DAT_060717c0;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xa8);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Remove_4ef969c(uVar10,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
    *plVar11 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
    *plVar11 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
                    /* try { // try from 029ef8dc to 02aef8df has its CatchHandler @ 029ef940 */
                    /* try { // try from 029ef8e0 to 02aef97b has its CatchHandler @ 029ef840 */
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  puVar2 = PTR_DAT_06072188;
  puVar1 = PTR_DAT_06071708;
  thunk_FUN_028d9024(plVar11,lVar6);
  lVar4 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_029ef96c;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef8dc with catch @ 029ef940
                        */
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029ef96c:
  (*(code *)*puVar7)(param_1,puVar7[1]);
                    /* try { // try from 029ef97c to 02aef97f has its CatchHandler @ 029ef980 */
  _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__KillFeedbackSequence_28efa10(param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef97c with catch @ 029ef980
                        */
  lVar4 = *param_1;
                    /* try { // try from 029ef984 to 02aef987 has its CatchHandler @ 029ef990 */
  lVar12 = param_1[6];
                    /* try { // try from 029ef988 to 02aef993 has its CatchHandler @ 029ef840 */
  lVar6 = param_1[9];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef984 with catch @ 029ef990
                        */
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 029ef994 to 02aefa27 has its CatchHandler @ 029ef994
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef994 with catch @ 029ef994
                       catch(type#1 @ 00000000) { ... } // from try @ 029efa34 with catch @ 029ef994
                       catch(type#1 @ 00000000) { ... } // from try @ 029efadc with catch @ 029ef994
                        */
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_029ef9d8;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_029ef9d8:
                    /* WARNING: Could not recover jumptable at 0x029ef9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,lVar12,lVar6,puVar7[1]);
  return;
}

