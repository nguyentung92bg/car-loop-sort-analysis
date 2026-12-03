/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$StopListening
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__StopListening (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$StopListening
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__StopListening
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__StopListening_28eb994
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
  
  puVar1 = PTR_DAT_060717b8;
                    /* try { // try from 029eb998 to 02aeb99b has its CatchHandler @ 029ebac0 */
  if ((bRam000000000646d713 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072088);
    FUN_028c25b8(PTR_DAT_06072090);
    FUN_028c25b8(PTR_DAT_06071708);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d713 = 1;
  }
  puVar3 = PTR_DAT_06072090;
  puVar2 = PTR_DAT_06072088;
  lVar4 = *(long *)puVar1;
                    /* try { // try from 029eb9f4 to 02aeb9f7 has its CatchHandler @ 029ebab8 */
                    /* try { // try from 029eb9f8 to 02aebafb has its CatchHandler @ 029eb8d4 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x60);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Remove_4ef969c(uVar10,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar11 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ebb04 with catch @ 029ebb10
                        */
                    /* catch() { ... } // from try @ 029ebb78 with catch @ 029ebb14 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar11 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  puVar1 = PTR_DAT_06071708;
  thunk_FUN_028d9024(plVar11,lVar6);
  lVar4 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb9f4 with catch @ 029ebab8
                        */
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb998 with catch @ 029ebac0
                        */
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_029ebaf8;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029ebaf8:
                    /* try { // try from 029ebafc to 02aebaff has its CatchHandler @ 029ebb00 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ebafc with catch @ 029ebb00
                        */
                    /* try { // try from 029ebb04 to 02aebb07 has its CatchHandler @ 029ebb10 */
                    /* try { // try from 029ebb08 to 02aebb13 has its CatchHandler @ 029eb8d4 */
                    /* WARNING: Could not recover jumptable at 0x029ebb0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,puVar7[1]);
  return;
}

