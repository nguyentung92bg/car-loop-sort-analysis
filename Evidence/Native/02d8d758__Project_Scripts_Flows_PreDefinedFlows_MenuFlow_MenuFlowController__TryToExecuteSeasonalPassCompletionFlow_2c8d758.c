/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToExecuteSeasonalPassCompletionFlow
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToExecuteSeasonalPassCompletionFlow (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToExecuteSeasonalPassCompletionFlow
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToExecuteSeasonalPassCompletionFlow
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToExecuteSeasonalPassCompletionFlow_2c8d758
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060871c8;
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646f72e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060871d0);
    FUN_028c25b8(PTR_DAT_060871c8);
    bRam000000000646f72e = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
     lVar3 != 0)) {
    plVar7 = (long *)(lVar3 + 0x10);
    *plVar7 = lVar4;
    thunk_FUN_028d9024(plVar7,lVar4);
    if (*plVar7 != 0) {
      uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToExecuteCompletionFlow_2ab7fd0
                        (*plVar7,0);
      if ((uVar5 & 1) != 0) {
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(uVar6,lVar3,*(undefined8 *)PTR_DAT_060871d0,0);
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (&uStack_70,param_1,0xe,0,uVar6,0,0,*(undefined8 *)PTR_DAT_06087068);
        uStack_48 = uStack_68;
        uStack_50 = uStack_70;
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                  (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

