/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowCoinRush
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCoinRush (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowCoinRush
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCoinRush
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowCoinRush_2c8bd3c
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
  
                    /* try { // try from 02d8bd3c to 02e8bdff has its CatchHandler @ 02d8bf00 */
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646f72a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060755f0);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060871b0);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f72a = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060755f0),
     lVar2 != 0)) {
    uVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsReadyToShowFullScreenPanel_2b11f7c
                      (lVar2,0);
    puVar1 = PTR_DAT_06087058;
    if ((uVar3 & 1) != 0) {
      lVar2 = *(long *)PTR_DAT_06087058;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x60);
      if (lVar5 == 0) {
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        uVar6 = **(undefined8 **)(lVar2 + 0xb8);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_060871b0,0);
        plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
        *plVar4 = lVar5;
        thunk_FUN_028d9024(plVar4,lVar5);
      }
      if (param_1 == 0) goto LAB_02d8d41c;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,0x14,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06087068);
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
    }
    return;
  }
LAB_02d8d41c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

