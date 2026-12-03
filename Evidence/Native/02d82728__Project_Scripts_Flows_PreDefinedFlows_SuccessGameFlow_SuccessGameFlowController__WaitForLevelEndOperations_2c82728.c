/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$WaitForLevelEndOperations
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__WaitForLevelEndOperations (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$WaitForLevelEndOperations
   void 
   _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__WaitForLevelEndOperations
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__WaitForLevelEndOperations_2c82728
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06086d48;
  if ((bRam000000000646f6cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086d50);
    FUN_028c25b8(PTR_DAT_06086d58);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06086d60);
    FUN_028c25b8(PTR_DAT_06086d48);
    bRam000000000646f6cd = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_06070f10;
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x18),0);
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      plVar5 = (long *)(lVar2 + 0x10);
      *plVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40);
      thunk_FUN_028d9024(plVar5);
      if (*plVar5 != 0) {
        uVar3 = _Project_Scripts_Gameplay_Controllers_GameplayController__get_AnyLevelEndOperationsExist_2a1b4c0
                          (*plVar5,0);
        if ((uVar3 & 1) != 0) {
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
          System_Func_UniTask____ctor_4a5557c(uVar4,lVar2,*(undefined8 *)PTR_DAT_06086d60,0);
          _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                    (&uStack_70,param_1,0,0,uVar4,0,0,*(undefined8 *)PTR_DAT_06086d58);
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                    (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06086d50);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

