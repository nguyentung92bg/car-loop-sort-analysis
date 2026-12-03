/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$TryToShowCollectedObjectsArea
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCollectedObjectsArea (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$TryToShowCollectedObjectsArea
   void 
   _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCollectedObjectsArea
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCollectedObjectsArea_2c889bc
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06080ce8;
  if ((bRam000000000646f703 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086f80);
    FUN_028c25b8(PTR_DAT_06086f78);
    FUN_028c25b8(PTR_DAT_06080ce8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06086fa8);
    bRam000000000646f703 = 1;
  }
  uVar4 = _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__GetCollectedObjectsInFailPanel_28f89f4
                    (0);
  uVar5 = System_Linq_Enumerable__Any_ValueTuple_ItemID__int___312212c(uVar4,*(undefined8 *)puVar1);
  puVar3 = PTR_DAT_06086fa8;
  puVar2 = PTR_DAT_06086f80;
  puVar1 = PTR_DAT_06086f78;
  if ((uVar5 & 1) != 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(uVar4,param_1,*(undefined8 *)puVar3,0);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_70,param_1,3,0,uVar4,0,0,*(undefined8 *)puVar1);
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_50,*(undefined8 *)puVar2);
  }
  return;
}

