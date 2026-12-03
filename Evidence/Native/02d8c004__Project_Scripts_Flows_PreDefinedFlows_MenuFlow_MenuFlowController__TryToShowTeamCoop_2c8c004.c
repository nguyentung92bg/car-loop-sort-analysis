/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowTeamCoop
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowTeamCoop (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowTeamCoop
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowTeamCoop
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowTeamCoop_2c8c004
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  puVar1 = PTR_DAT_06072460;
                    /* catch() { ... } // from try @ 02d8bf18 with catch @ 02d8c00c
                       catch() { ... } // from try @ 02d8bffc with catch @ 02d8c00c */
                    /* try { // try from 02d8c010 to 02e8c013 has its CatchHandler @ 02d8c01c */
                    /* try { // try from 02d8c014 to 02e8c01f has its CatchHandler @ 02d8bbb0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d8c010 with catch @ 02d8c01c
                        */
  if ((bRam000000000646f734 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060870f0);
    FUN_028c25b8(PTR_DAT_060870f8);
    FUN_028c25b8(PTR_DAT_06087100);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f734 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06075600),
     lVar2 != 0)) {
    uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowResults_2a521bc
                      (lVar2,0);
    puVar1 = PTR_DAT_06087058;
    if ((uVar3 & 1) == 0) {
      uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowEntrancePanel_2a523b4
                        (lVar2,0);
      puVar1 = PTR_DAT_06087058;
      if ((uVar3 & 1) == 0) {
        uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowMainPanel_2a52480
                          (lVar2,0);
        puVar1 = PTR_DAT_06087058;
        if ((uVar3 & 1) == 0) {
          return;
        }
        lVar2 = *(long *)PTR_DAT_06087058;
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xb8);
        if (lVar5 == 0) {
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
            lVar2 = *(long *)puVar1;
          }
          uVar6 = **(undefined8 **)(lVar2 + 0xb8);
          lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
          System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_06087100,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xb8);
          *plVar4 = lVar5;
          thunk_FUN_028d9024(plVar4,lVar5);
        }
        if (param_1 == 0) goto LAB_02d8c358;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (auStack_b0,param_1,0x22,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06087068);
      }
      else {
        lVar2 = *(long *)PTR_DAT_06087058;
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xb0);
        if (lVar5 == 0) {
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
            lVar2 = *(long *)puVar1;
          }
          uVar6 = **(undefined8 **)(lVar2 + 0xb8);
          lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
          System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_060870f8,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xb0);
          *plVar4 = lVar5;
          thunk_FUN_028d9024(plVar4,lVar5);
        }
        if (param_1 == 0) goto LAB_02d8c358;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (auStack_90,param_1,0x21,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06087068);
      }
LAB_02d8c330:
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,auStack_50,*(undefined8 *)PTR_DAT_06087060);
      return;
    }
    lVar2 = *(long *)PTR_DAT_06087058;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xa8);
    if (lVar5 == 0) {
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      uVar6 = **(undefined8 **)(lVar2 + 0xb8);
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
      System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_060870f0,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
      *plVar4 = lVar5;
      thunk_FUN_028d9024(plVar4,lVar5);
    }
    if (param_1 != 0) {
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (auStack_70,param_1,0x20,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06087068);
      goto LAB_02d8c330;
    }
  }
LAB_02d8c358:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

