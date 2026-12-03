/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$CheckFlow
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__CheckFlow (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$CheckFlow
   void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__CheckFlow
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__CheckFlow_2c84a64
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__DisableInput_2c84ac8
            ();
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__InitializeLevel_2c84c14
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToResetCameraPosition_2c84d60
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToPlayLevelEntranceAnimations_2c84edc
            (param_1,param_2);
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__ShowLevelRankPanel_2c8500c
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToShowLevelFeaturePanel_2c8514c
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToActivateStarterTutorial_2c85298
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToShowNewBoosterPanel_2c853e4
            (param_1);
  puVar1 = PTR_DAT_06086ea8;
  if ((bRam000000000646f6e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086e40);
    FUN_028c25b8(PTR_DAT_06086e48);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06086eb0);
    FUN_028c25b8(PTR_DAT_06086ea8);
    bRam000000000646f6e2 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_06086eb0;
  puVar3 = PTR_DAT_06086e48;
  puVar2 = PTR_DAT_06086e40;
  puVar1 = PTR_DAT_060713f0;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Func_UniTask____ctor_4a5557c(uVar6,lVar5,*(undefined8 *)puVar4,0);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_80,param_1,3,0,uVar6,1,0,*(undefined8 *)puVar3);
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_60,*(undefined8 *)puVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

