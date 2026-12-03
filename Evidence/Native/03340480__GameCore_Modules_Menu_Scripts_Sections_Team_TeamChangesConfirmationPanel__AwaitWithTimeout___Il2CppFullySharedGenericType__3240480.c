/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$AwaitWithTimeout<__Il2CppFullySharedGenericType>
Cysharp_Threading_Tasks_UniTask_T__o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, Cysharp_Threading_Tasks_UniTask_T__o operation, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o timeoutResult, const MethodInfo_3240480* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$AwaitWithTimeout<__Il2CppFullySharedGenericType>
   Cysharp_Threading_Tasks_UniTask_T__o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this,
   Cysharp_Threading_Tasks_UniTask_T__o operation,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o timeoutResult, const MethodInfo_3240480*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__AwaitWithTimeout___Il2CppFullySharedGenericType__3240480
               (undefined8 param_1,undefined8 param_2,undefined8 ****param_3,undefined8 param_4,
               long param_5)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined8 ***pppuStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 ***pppuStack_78;
  long lStack_70;
  long lStack_68;
  
  lStack_80 = tpidr_el0;
  lStack_68 = *(long *)(lStack_80 + 0x28);
  puVar10 = *(undefined8 **)(param_5 + 0x38);
  uStack_98 = param_2;
  pppuStack_90 = param_3;
  uStack_88 = param_4;
  pppuStack_78 = param_3;
  if (puVar10 == (undefined8 *)0x0) {
    FUN_028afdac(param_5);
    puVar10 = *(undefined8 **)(param_5 + 0x38);
  }
  uVar12 = (ulong)*(uint *)(puVar10[5] + 0xfc);
  uVar2 = *(uint *)(puVar10[2] + 0xfc);
  uVar8 = (ulong)*(uint *)(puVar10[4] + 0xfc);
                    /* try { // try from 033404e8 to 034404eb has its CatchHandler @ 03340530 */
                    /* try { // try from 033404ec to 034404ef has its CatchHandler @ 03340524 */
                    /* try { // try from 033404f0 to 034404f3 has its CatchHandler @ 03340530 */
                    /* try { // try from 033404f4 to 034404f7 has its CatchHandler @ 0333ff00 */
  puVar13 = auStack_a0 + -(uVar12 + 0xf & 0x1fffffff0);
                    /* try { // try from 033404f8 to 034404fb has its CatchHandler @ 03340510 */
                    /* try { // try from 033404fc to 03440503 has its CatchHandler @ 0333ff00 */
                    /* try { // try from 03340504 to 0344050b has its CatchHandler @ 03340518 */
  lVar5 = (long)puVar13 - ((ulong)uVar2 + 0xf & 0x1fffffff0);
                    /* catch() { ... } // from try @ 03340190 with catch @ 0334050c
                       try { // try from 0334050c to 0344054b has its CatchHandler @ 0333ff00 */
                    /* catch() { ... } // from try @ 033404f8 with catch @ 03340510 */
                    /* catch() { ... } // from try @ 033401b4 with catch @ 03340514 */
                    /* catch() { ... } // from try @ 0334026c with catch @ 03340518
                       catch() { ... } // from try @ 03340504 with catch @ 03340518 */
  uVar4 = uVar8 + 0xf & 0x1fffffff0;
                    /* catch() { ... } // from try @ 03340154 with catch @ 0334051c */
  lVar14 = lVar5 - uVar4;
                    /* catch() { ... } // from try @ 0334030c with catch @ 03340520 */
                    /* catch() { ... } // from try @ 033404ec with catch @ 03340524 */
                    /* catch() { ... } // from try @ 033403dc with catch @ 03340528 */
  lVar9 = lVar14 - uVar4;
                    /* catch() { ... } // from try @ 033402b0 with catch @ 0334052c */
                    /* catch() { ... } // from try @ 033404e8 with catch @ 03340530
                       catch() { ... } // from try @ 033404f0 with catch @ 03340530 */
                    /* catch() { ... } // from try @ 0334032c with catch @ 03340534 */
  lVar11 = lVar9 - ((ulong)*(uint *)(puVar10[3] + 0xfc) + 0xf & 0x1fffffff0);
                    /* try { // try from 0334054c to 0344054f has its CatchHandler @ 03340568 */
  func_0x05c86c90(lVar11,0);
  puVar10 = (undefined8 *)*puVar10;
                    /* catch() { ... } // from try @ 0334054c with catch @ 03340568 */
  lStack_70 = lVar5;
  (*(code *)puVar10[2])(*puVar10,puVar10,0,&lStack_70,lVar5);
  FUN_028c25dc(lVar11,*(long *)(*(long *)(*(long *)(param_5 + 0x38) + 0x18) + 0x80) + 0x20,lVar5,
               (ulong)uVar2);
  func_0x05c86c40(lVar14,uStack_98,uVar8);
                    /* try { // try from 033405a8 to 034405cf has its CatchHandler @ 033405e4 */
  FUN_028c25dc(lVar11,*(long *)(*(long *)(*(long *)(param_5 + 0x38) + 0x18) + 0x80) + 0x40,lVar14,
               uVar8);
  lVar5 = *(long *)(param_5 + 0x38);
                    /* try { // try from 033405d0 to 034405db has its CatchHandler @ 0333ff00 */
                    /* try { // try from 033405dc to 034405e3 has its CatchHandler @ 033405e4 */
  ppppuVar1 = (undefined8 ****)pppuStack_90;
  if (-1 < *(int *)(*(long *)(lVar5 + 0x28) + 0x28)) {
    ppppuVar1 = &pppuStack_78;
  }
                    /* catch() { ... } // from try @ 033405a8 with catch @ 033405e4
                       catch() { ... } // from try @ 033405dc with catch @ 033405e4 */
  func_0x05c86c40(puVar13,ppppuVar1,uVar12);
                    /* try { // try from 033405e8 to 03440837 has its CatchHandler @ 033405e8
                       catch() { ... } // from try @ 033405e8 with catch @ 033405e8
                       catch() { ... } // from try @ 03340a6c with catch @ 033405e8
                       catch() { ... } // from try @ 03340b78 with catch @ 033405e8
                       catch() { ... } // from try @ 03340b80 with catch @ 033405e8
                       catch() { ... } // from try @ 03340b90 with catch @ 033405e8
                       catch() { ... } // from try @ 03340c54 with catch @ 033405e8 */
  FUN_028c25dc(lVar11,*(long *)(*(long *)(lVar5 + 0x18) + 0x80) + 0x60,puVar13,uVar12);
  FUN_02503220(lVar11,*(undefined8 *)(*(long *)(*(long *)(param_5 + 0x38) + 0x18) + 0x80),0xffffffff
              );
  pcVar6 = (code *)**(undefined8 **)(*(long *)(param_5 + 0x38) + 0x30);
  uVar3 = thunk_FUN_0283a7dc(lVar11,*(long *)(*(long *)(*(long *)(param_5 + 0x38) + 0x18) + 0x80) +
                                    0x20);
  (*pcVar6)(uVar3,lVar11,*(undefined8 *)(*(long *)(param_5 + 0x38) + 0x30));
  puVar10 = *(undefined8 **)(*(long *)(param_5 + 0x38) + 0x40);
  uVar7 = *puVar10;
  uVar3 = thunk_FUN_0283a7dc(lVar11,*(long *)(*(long *)(*(long *)(param_5 + 0x38) + 0x18) + 0x80) +
                                    0x20);
  lStack_70 = lVar9;
  (*(code *)puVar10[2])(uVar7,puVar10,uVar3,&lStack_70,lVar9);
  func_0x05c86c40(uStack_88,lVar9,uVar8);
  if (*(long *)(lStack_80 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

