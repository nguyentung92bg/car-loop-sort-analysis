/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$Execute
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__Execute (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$Execute
   void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__Execute
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__Execute_2c85740
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *aplStack_50 [2];
  long lStack_40;
  ushort uStack_34;
  
  puVar3 = PTR_DAT_06086ec0;
  puVar2 = PTR_DAT_06086eb8;
  if ((bRam000000000646f6e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_06086eb8);
    FUN_028c25b8(PTR_DAT_06086ec0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06086ec8);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06086d98);
    bRam000000000646f6e1 = 1;
  }
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___Execute_4510194
            (param_1,*(undefined8 *)puVar2);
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
             *(undefined8 *)PTR_DAT_06086ec8);
  if (aplStack_50[0] != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06086d98 + 0x130);
    if ((bVar1 <= *(byte *)(*aplStack_50[0] + 0x130)) &&
       (*(long *)(*(long *)(*aplStack_50[0] + 200) + (ulong)bVar1 * 8 + -8) ==
        *(long *)PTR_DAT_06086d98)) {
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24
                (uVar5,aplStack_50[0],lStack_40,0xff < uStack_34 || (uStack_34 & 0xff) == 0,0);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      goto LAB_02d858b0;
    }
  }
  if (lStack_40 == 0) {
    return;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar5,lStack_40,0xff < uStack_34,0)
  ;
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
LAB_02d858b0:
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar5,0,0,0);
  return;
}

