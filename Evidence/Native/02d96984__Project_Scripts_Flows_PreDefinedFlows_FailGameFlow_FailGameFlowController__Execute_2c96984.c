/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$Execute
void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__Execute (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$Execute
   void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__Execute
   (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__Execute_2c96984
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long *aplStack_50 [2];
  long lStack_40;
  ushort uStack_34;
  
  puVar3 = PTR_DAT_060873e8;
  puVar2 = PTR_DAT_060873e0;
  if ((bRam000000000646f787 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
                    /* try { // try from 02d969c0 to 02e969c7 has its CatchHandler @ 02d96a1c */
    FUN_028c25b8(PTR_DAT_060873e0);
                    /* try { // try from 02d969d0 to 02e969db has its CatchHandler @ 02d96a18 */
    FUN_028c25b8(PTR_DAT_060873e8);
                    /* try { // try from 02d969e0 to 02e969e7 has its CatchHandler @ 02d96a14 */
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d969e8 to 02e96a33 has its CatchHandler @ 02d9687c */
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_060873f0);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d969e0 with catch @ 02d96a14
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d969d0 with catch @ 02d96a18
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d969c0 with catch @ 02d96a1c
                        */
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06086d98);
                    /* try { // try from 02d96a34 to 02e96a37 has its CatchHandler @ 02d96a60 */
    FUN_028c25b8(PTR_DAT_0607b9e0);
                    /* try { // try from 02d96a38 to 02e96a6f has its CatchHandler @ 02d9687c */
    bRam000000000646f787 = 1;
  }
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___Execute_4510194
            (param_1,*(undefined8 *)puVar2);
  uVar4 = _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___get_CanBeExecuted_4510164
                    (param_1,*(undefined8 *)puVar3);
  if ((uVar4 & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 02d96a34 with catch @ 02d96a60 */
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02d96a70 to 02e96a77 has its CatchHandler @ 02d96a8c */
                    /* try { // try from 02d96a78 to 02e96a83 has its CatchHandler @ 02d9687c */
  System_Collections_Generic_List_CommandTemplate_Int32Enum____get_Item_34c5d7c
            (aplStack_50,*(long *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),
             *(undefined8 *)PTR_DAT_060873f0);
                    /* try { // try from 02d96a84 to 02e96a8b has its CatchHandler @ 02d96a8c */
  if (aplStack_50[0] != (long *)0x0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d96a70 with catch @ 02d96a8c
                       catch(type#2 @ 00000000) { ... } // from try @ 02d96a84 with catch @ 02d96a8c
                        */
                    /* try { // try from 02d96a90 to 02e96b3f has its CatchHandler @ 02d96a90
                       catch() { ... } // from try @ 02d96a90 with catch @ 02d96a90
                       catch() { ... } // from try @ 02d96b5c with catch @ 02d96a90
                       catch() { ... } // from try @ 02d96bd0 with catch @ 02d96a90
                       catch() { ... } // from try @ 02d96c10 with catch @ 02d96a90 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06086d98 + 0x130);
    if ((bVar1 <= *(byte *)(*aplStack_50[0] + 0x130)) &&
       (*(long *)(*(long *)(*aplStack_50[0] + 200) + (ulong)bVar1 * 8 + -8) ==
        *(long *)PTR_DAT_06086d98)) {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d96b50 with catch @ 02d96bb0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d96b40 with catch @ 02d96bb4
                        */
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24
                (uVar6,aplStack_50[0],lStack_40,0xff < uStack_34 || (uStack_34 & 0xff) == 0,0);
                    /* try { // try from 02d96bcc to 02e96bcf has its CatchHandler @ 02d96bf8 */
                    /* try { // try from 02d96bd0 to 02e96c07 has its CatchHandler @ 02d96a90 */
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      goto LAB_02d96b64;
    }
  }
  lVar5 = thunk_FUN_0287a254(aplStack_50[0],*(undefined8 *)PTR_DAT_060763d8);
  if (lVar5 == 0) {
    if (lStack_40 == 0) {
      return;
    }
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
                    /* try { // try from 02d96b40 to 02e96b47 has its CatchHandler @ 02d96bb4 */
    _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0
              (uVar6,lStack_40,uStack_34 >> 8 != 0,0);
  }
  else {
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
    _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_2988244
              (uVar6,lVar5,lStack_40,uStack_34 >> 8 != 0,0);
  }
                    /* try { // try from 02d96b50 to 02e96b5b has its CatchHandler @ 02d96bb0 */
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
                    /* try { // try from 02d96b5c to 02e96bcb has its CatchHandler @ 02d96a90 */
    FUN_028c272c();
  }
LAB_02d96b64:
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar6,0,0,0);
  return;
}

