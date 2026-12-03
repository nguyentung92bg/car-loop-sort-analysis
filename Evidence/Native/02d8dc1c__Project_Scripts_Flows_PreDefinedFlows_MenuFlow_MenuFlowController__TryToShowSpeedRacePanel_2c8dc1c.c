/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowSpeedRacePanel
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRacePanel (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowSpeedRacePanel
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRacePanel
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowSpeedRacePanel_2c8dc1c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  puVar2 = PTR_DAT_060871e8;
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646f732 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060755f8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060871f0);
    FUN_028c25b8(PTR_DAT_060871f8);
    FUN_028c25b8(PTR_DAT_060871e8);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f732 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060755f8),
     lVar3 != 0)) {
    plVar6 = (long *)(lVar3 + 0x10);
    *plVar6 = lVar4;
    thunk_FUN_028d9024(plVar6,lVar4);
    if (*plVar6 != 0) {
      uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ReadyToShowMainPanel_2a95558
                        (*plVar6,0);
      puVar1 = PTR_DAT_06087058;
      if ((uVar5 & 1) == 0) {
        if (*plVar6 == 0) goto LAB_02d8de80;
        uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToRetryJoin_2a94e1c
                          (*plVar6,0);
        if ((uVar5 & 1) == 0) {
          return;
        }
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(uVar7,lVar3,*(undefined8 *)PTR_DAT_060871f8,0);
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (auStack_90,param_1,0x1d,0,uVar7,0,0,*(undefined8 *)PTR_DAT_06087068);
      }
      else {
        lVar3 = *(long *)PTR_DAT_06087058;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x98);
        if (lVar4 == 0) {
          if (*(int *)(lVar3 + 0xe0) == 0) {
            FUN_028c272c();
            lVar3 = *(long *)puVar1;
          }
          uVar7 = **(undefined8 **)(lVar3 + 0xb8);
          lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
          System_Func_UniTask____ctor_4a5557c(lVar4,uVar7,*(undefined8 *)PTR_DAT_060871f0,0);
          plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
          *plVar6 = lVar4;
          thunk_FUN_028d9024(plVar6,lVar4);
        }
        if (param_1 == 0) goto LAB_02d8de80;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (auStack_70,param_1,0x1c,0,lVar4,0,0,*(undefined8 *)PTR_DAT_06087068);
      }
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,auStack_50,*(undefined8 *)PTR_DAT_06087060);
      return;
    }
  }
LAB_02d8de80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

