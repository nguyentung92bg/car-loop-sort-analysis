/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$StartListening
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__StartListening (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$StartListening
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__StartListening
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__StartListening_28eb774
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
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb700 with catch @ 029eb774
                        */
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646d712 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072088);
    FUN_028c25b8(PTR_DAT_06072090);
                    /* try { // try from 029eb7b0 to 02aeb7b3 has its CatchHandler @ 029eb7b4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb7b0 with catch @ 029eb7b4
                        */
                    /* try { // try from 029eb7b8 to 02aeb7bb has its CatchHandler @ 029eb7c4 */
    FUN_028c25b8(PTR_DAT_06071708);
                    /* try { // try from 029eb7bc to 02aeb7c7 has its CatchHandler @ 029eb65c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb7b8 with catch @ 029eb7c4
                        */
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d712 = 1;
  }
  puVar3 = PTR_DAT_06072090;
  puVar2 = PTR_DAT_06072088;
  _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CacheOriginalColor_28eb910(param_1);
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
                    /* catch() { ... } // from try @ 029eb870 with catch @ 029eb804 */
  uVar10 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x60);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Combine_4ef94a4(uVar10,uVar5,0);
  if (lVar4 == 0) {
                    /* try { // try from 029eb870 to 02aeb8d3 has its CatchHandler @ 029eb804 */
    lVar6 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar11 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
                    /* try { // try from 029eb850 to 02aeb86f has its CatchHandler @ 029eb8c0 */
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
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    /* try { // try from 029eb8d4 to 02aeb997 has its CatchHandler @ 029eb8d4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb8d4 with catch @ 029eb8d4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb9f8 with catch @ 029eb8d4
                       catch(type#1 @ 00000000) { ... } // from try @ 029ebb08 with catch @ 029eb8d4
                        */
        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_029eb8e0;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
                    /* catch() { ... } // from try @ 029eb850 with catch @ 029eb8c0 */
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_029eb8e0:
                    /* WARNING: Could not recover jumptable at 0x029eb8f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,puVar7[1]);
  return;
}

