/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowCardCollection
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollection (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowCardCollection
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollection
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollection_2c8c35c
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollectionIntroductionPanel_2c8e1c4
            ();
  _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollectionEntrancePanel_2c8e2ec
            (param_1);
  _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollectionSection_2c8e414
            (param_1);
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646f738 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087220);
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646f738 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06072778),
     lVar2 != 0)) {
    uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards_2b2e92c
                      (lVar2,0);
    if ((uVar3 & 1) != 0) {
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
      System_Func_UniTask____ctor_4a5557c(uVar4,lVar2,*(undefined8 *)PTR_DAT_06087220,0);
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_60,param_1,0x27,0,uVar4,0,0,*(undefined8 *)PTR_DAT_06087068);
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      uStack_28 = uStack_48;
      uStack_30 = uStack_50;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_40,*(undefined8 *)PTR_DAT_06087060);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

