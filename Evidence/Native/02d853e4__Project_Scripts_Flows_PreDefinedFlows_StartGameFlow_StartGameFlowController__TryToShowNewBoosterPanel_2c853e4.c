/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$TryToShowNewBoosterPanel
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToShowNewBoosterPanel (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$TryToShowNewBoosterPanel
   void 
   _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToShowNewBoosterPanel
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToShowNewBoosterPanel_2c853e4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06086e90;
  puVar1 = PTR_DAT_06079dd8;
  if ((bRam000000000646f6e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086e40);
    FUN_028c25b8(PTR_DAT_06086e48);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06086e98);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06079dd8);
    FUN_028c25b8(PTR_DAT_06086ea0);
    FUN_028c25b8(PTR_DAT_06086e90);
    bRam000000000646f6e9 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetUnlockedBooster_2bf2844
                        (**(long **)(*(long *)puVar1 + 0xb8),0), lVar3 != 0)) {
    plVar7 = (long *)(lVar3 + 0x10);
    *plVar7 = lVar4;
    thunk_FUN_028d9024(plVar7,lVar4);
    if ((*plVar7 != 0) &&
       (uVar5 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsIntroduced_2bf18a0
                          (*plVar7,0), (uVar5 & 1) == 0)) {
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar4 == 0) goto LAB_02d8559c;
      uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar4,*(undefined8 *)PTR_DAT_06086e98);
      puVar8 = (undefined8 *)(lVar3 + 0x18);
      *puVar8 = uVar6;
      thunk_FUN_028d9024(puVar8,uVar6);
      uVar9 = *puVar8;
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
      System_Func_UniTask____ctor_4a5557c(uVar6,lVar3,*(undefined8 *)PTR_DAT_06086ea0,0);
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,6,uVar9,uVar6,0,0,*(undefined8 *)PTR_DAT_06086e48);
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06086e40);
    }
    return;
  }
LAB_02d8559c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

