/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$CheckFlow
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__CheckFlow (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$CheckFlow
   void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__CheckFlow
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__CheckFlow_2c8841c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowGameCurrenciesArea_2c88444
            ();
  _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCustomContentAreas_2c88530
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCollectedObjectsArea_2c889bc
            (param_1);
  puVar4 = PTR_DAT_06086fb0;
  puVar3 = PTR_DAT_06086f80;
  puVar2 = PTR_DAT_06086f78;
  puVar1 = PTR_DAT_060713f0;
  if ((bRam000000000646f706 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086f80);
    FUN_028c25b8(PTR_DAT_06086f78);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06086fb0);
    bRam000000000646f706 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar4,0);
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,1,0,uVar5,1,0,*(undefined8 *)puVar2);
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar3);
  return;
}

