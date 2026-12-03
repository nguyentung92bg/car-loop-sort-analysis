/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$ShowLevelRankPanel
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__ShowLevelRankPanel (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$ShowLevelRankPanel
   void 
   _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__ShowLevelRankPanel
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__ShowLevelRankPanel_2c8500c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined2 auStack_54 [2];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646f6e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086e40);
    FUN_028c25b8(PTR_DAT_06086e48);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_06086e78);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646f6e7 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    iVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (iVar4 != 0) {
      lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      puVar3 = PTR_DAT_06086e48;
      puVar2 = PTR_DAT_06086e40;
      puVar1 = PTR_DAT_0606d980;
      if (lVar5 == 0) goto LAB_02d85148;
      uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar5,*(undefined8 *)PTR_DAT_06086e78);
      auStack_54[0] = 0;
      System_Nullable_bool____ctor_37d1534(auStack_54,0,*(undefined8 *)puVar1);
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_78,param_1,2,uVar6,0,0,auStack_54[0],*(undefined8 *)puVar3);
      uStack_48 = uStack_70;
      uStack_50 = uStack_78;
      uStack_38 = uStack_60;
      uStack_40 = uStack_68;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)puVar2);
    }
    return;
  }
LAB_02d85148:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

