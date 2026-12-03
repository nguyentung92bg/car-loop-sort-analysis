/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$StartListening
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__StartListening (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$StartListening
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__StartListening
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__StartListening_28ef58c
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
  if ((bRam000000000646d739 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717c0);
                    /* try { // try from 029ef5c0 to 02aef5c3 has its CatchHandler @ 029ef5e4 */
                    /* try { // try from 029ef5c4 to 02aef633 has its CatchHandler @ 029ef3f4 */
    FUN_028c25b8(PTR_DAT_06072180);
    FUN_028c25b8(PTR_DAT_06071708);
    FUN_028c25b8(PTR_DAT_06072188);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef5c0 with catch @ 029ef5e4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef574 with catch @ 029ef5e8
                        */
    FUN_028c25b8(PTR_DAT_06072190);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef52c with catch @ 029ef5f0
                        */
    FUN_028c25b8(PTR_DAT_06072198);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d739 = 1;
  }
  puVar3 = PTR_DAT_06072180;
  puVar2 = PTR_DAT_060717c0;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
                    /* try { // try from 029ef634 to 02aef637 has its CatchHandler @ 029ef638 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef634 with catch @ 029ef638
                        */
  uVar10 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xa8);
                    /* try { // try from 029ef63c to 02aef63f has its CatchHandler @ 029ef648 */
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 029ef640 to 02aef64b has its CatchHandler @ 029ef3f4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef63c with catch @ 029ef648
                        */
                    /* try { // try from 029ef64c to 02aef703 has its CatchHandler @ 029ef64c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef64c with catch @ 029ef64c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef770 with catch @ 029ef64c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ef834 with catch @ 029ef64c
                        */
  System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Combine_4ef94a4(uVar10,uVar5,0);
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
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef76c with catch @ 029ef7ec
                        */
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ef704 with catch @ 029ef7f0
                        */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  puVar1 = PTR_DAT_06071708;
  thunk_FUN_028d9024(plVar11,lVar6);
  lVar4 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    /* try { // try from 029ef704 to 02aef707 has its CatchHandler @ 029ef7f0 */
        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_029ef714;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_029ef714:
  puVar1 = PTR_DAT_06072188;
  (*(code *)*puVar7)(param_1,puVar7[1]);
  plVar11 = param_1 + 9;
  lVar4 = *plVar11;
  if (lVar4 == 0) {
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072198);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar4,*(undefined8 *)PTR_DAT_06072190);
    *plVar11 = lVar4;
    thunk_FUN_028d9024(plVar11,lVar4);
    lVar4 = *plVar11;
  }
                    /* try { // try from 029ef76c to 02aef76f has its CatchHandler @ 029ef7ec */
  lVar6 = *param_1;
                    /* try { // try from 029ef770 to 02aef827 has its CatchHandler @ 029ef64c */
  lVar12 = param_1[6];
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_029ef7bc;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_029ef7bc:
                    /* WARNING: Could not recover jumptable at 0x029ef7d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,lVar12,lVar4,puVar7[1]);
  return;
}

