/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowSpeedRace
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRace (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowSpeedRace
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRace
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRace_2c8bfe4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRacePanel_2c8dc1c
            ();
  _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRaceMapPanel_2c8de84
            (param_1);
  puVar1 = PTR_DAT_06072460;
                    /* try { // try from 02d8bffc to 02e8c00b has its CatchHandler @ 02d8c00c */
  if ((bRam000000000646f731 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06087208);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f731 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060755f8),
     lVar2 != 0)) {
    uVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ReadyToShowEntrancePanel_2a95664
                      (lVar2,0);
    puVar1 = PTR_DAT_06087058;
    if ((uVar3 & 1) != 0) {
      lVar2 = *(long *)PTR_DAT_06087058;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x90);
      if (lVar5 == 0) {
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        uVar6 = **(undefined8 **)(lVar2 + 0xb8);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_06087208,0);
        plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x90);
        *plVar4 = lVar5;
        thunk_FUN_028d9024(plVar4,lVar5);
      }
      if (param_1 == 0) goto LAB_02d8e1b8;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,0x1f,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06087068);
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
    }
    return;
  }
LAB_02d8e1b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

