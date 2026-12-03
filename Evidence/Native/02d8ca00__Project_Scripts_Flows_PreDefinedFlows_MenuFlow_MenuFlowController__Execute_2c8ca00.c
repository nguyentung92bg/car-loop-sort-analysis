/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$Execute
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__Execute (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$Execute
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__Execute
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__Execute_2c8ca00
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
  
  puVar3 = PTR_DAT_06087180;
  puVar2 = PTR_DAT_06087178;
  if ((bRam000000000646f718 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_06087178);
    FUN_028c25b8(PTR_DAT_06087180);
                    /* try { // try from 02d8ca5c to 02e8ca5f has its CatchHandler @ 02d8ca64 */
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d8ca60 to 02e8ca7f has its CatchHandler @ 02d8c940 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d8ca5c with catch @ 02d8ca64
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d8c9ec with catch @ 02d8ca68
                        */
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_06087170);
                    /* try { // try from 02d8ca80 to 02e8ca83 has its CatchHandler @ 02d8caa4 */
    FUN_028c25b8(PTR_DAT_0606da30);
                    /* try { // try from 02d8ca84 to 02e8caab has its CatchHandler @ 02d8c940 */
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* catch() { ... } // from try @ 02d8ca80 with catch @ 02d8caa4 */
    FUN_028c25b8(PTR_DAT_06086d98);
                    /* try { // try from 02d8caac to 02e8cab3 has its CatchHandler @ 02d8cac8 */
    FUN_028c25b8(PTR_DAT_0607b9e0);
                    /* try { // try from 02d8cab4 to 02e8cabf has its CatchHandler @ 02d8c940 */
    bRam000000000646f718 = 1;
  }
                    /* try { // try from 02d8cac0 to 02e8cac7 has its CatchHandler @ 02d8cac8 */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___Execute_4510194
            (param_1,*(undefined8 *)puVar2);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d8caac with catch @ 02d8cac8
                       catch(type#2 @ 00000000) { ... } // from try @ 02d8cac0 with catch @ 02d8cac8
                        */
  uVar4 = _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___get_CanBeExecuted_4510164
                    (param_1,*(undefined8 *)puVar3);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_CommandTemplate_Int32Enum____get_Item_34c5d7c
            (aplStack_50,*(long *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),
             *(undefined8 *)PTR_DAT_06087170);
  if (aplStack_50[0] != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06086d98 + 0x130);
    if ((bVar1 <= *(byte *)(*aplStack_50[0] + 0x130)) &&
       (*(long *)(*(long *)(*aplStack_50[0] + 200) + (ulong)bVar1 * 8 + -8) ==
        *(long *)PTR_DAT_06086d98)) {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24
                (uVar6,aplStack_50[0],lStack_40,0xff < uStack_34 || (uStack_34 & 0xff) == 0,0);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      goto LAB_02d8cbe0;
    }
  }
  lVar5 = thunk_FUN_0287a254(aplStack_50[0],*(undefined8 *)PTR_DAT_060763d8);
  if (lVar5 == 0) {
    if (lStack_40 == 0) {
      return;
    }
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
    _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0
              (uVar6,lStack_40,uStack_34 >> 8 != 0,0);
  }
  else {
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
    _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_2988244
              (uVar6,lVar5,lStack_40,uStack_34 >> 8 != 0,0);
  }
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
LAB_02d8cbe0:
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar6,0,0,0);
  return;
}

