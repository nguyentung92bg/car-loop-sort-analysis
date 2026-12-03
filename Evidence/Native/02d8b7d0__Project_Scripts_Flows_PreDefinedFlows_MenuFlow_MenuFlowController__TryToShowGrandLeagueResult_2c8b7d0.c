/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowGrandLeagueResult
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowGrandLeagueResult (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowGrandLeagueResult
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowGrandLeagueResult
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowGrandLeagueResult_2c8b7d0
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646f729 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_060870d0);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f729 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (lVar2 != 0) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02d8b9b8;
      lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                        (**(long **)(*(long *)puVar1 + 0xb8),0);
      if (((lVar2 != 0) && (*(int *)(lVar2 + 0x14) == 2)) && (*(char *)(lVar2 + 0x10) == '\0')) {
        if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02d8b9b8;
        auVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds_2b7bf30
                           (**(long **)(*(long *)puVar1 + 0xb8),0);
        puVar1 = PTR_DAT_06087058;
        if ((auVar6._8_8_ < 1) && ((auVar6._0_8_ & 0xff) != 0)) {
          lVar2 = *(long *)PTR_DAT_06087058;
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
            lVar2 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x58);
          if (lVar4 == 0) {
            if (*(int *)(lVar2 + 0xe0) == 0) {
              FUN_028c272c();
              lVar2 = *(long *)puVar1;
            }
            uVar5 = **(undefined8 **)(lVar2 + 0xb8);
            lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
            System_Func_UniTask____ctor_4a5557c(lVar4,uVar5,*(undefined8 *)PTR_DAT_060870d0,0);
            plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x58);
            *plVar3 = lVar4;
            thunk_FUN_028d9024(plVar3,lVar4);
          }
          if (param_1 == 0) goto LAB_02d8b9b8;
          _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                    (&uStack_70,param_1,3,0,lVar4,0,0,*(undefined8 *)PTR_DAT_06087068);
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                    (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
        }
      }
    }
    return;
  }
LAB_02d8b9b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

