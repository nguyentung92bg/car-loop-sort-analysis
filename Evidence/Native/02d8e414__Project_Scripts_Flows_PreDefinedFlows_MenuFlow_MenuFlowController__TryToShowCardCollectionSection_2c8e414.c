/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowCardCollectionSection
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollectionSection (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowCardCollectionSection
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollectionSection
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCardCollectionSection_2c8e414
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646f737 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06087218);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f737 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                 (**(long **)(*(long *)puVar1 + 0xb8),
                                  *(undefined8 *)PTR_DAT_06072778), plVar3 != (long *)0x0)) {
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar2 == 3) {
      iVar2 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
      if ((iVar2 != 3) &&
         (uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsHidden_2b2e358
                            (plVar3,0), puVar1 = PTR_DAT_06087058, (uVar4 & 1) == 0)) {
        lVar5 = *(long *)PTR_DAT_06087058;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xc0);
        if (lVar6 == 0) {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar1;
          }
          uVar7 = **(undefined8 **)(lVar5 + 0xb8);
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
          System_Func_UniTask____ctor_4a5557c(lVar6,uVar7,*(undefined8 *)PTR_DAT_06087218,0);
          plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc0);
          *plVar3 = lVar6;
          thunk_FUN_028d9024(plVar3,lVar6);
        }
        if (param_1 == 0) goto LAB_02d8e5e0;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (&uStack_70,param_1,0x26,0,lVar6,0,0,*(undefined8 *)PTR_DAT_06087068);
        uStack_48 = uStack_68;
        uStack_50 = uStack_70;
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                  (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
      }
    }
    return;
  }
LAB_02d8e5e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

