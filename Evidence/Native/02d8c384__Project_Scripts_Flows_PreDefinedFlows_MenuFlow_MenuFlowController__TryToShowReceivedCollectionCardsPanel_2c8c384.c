/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowReceivedCollectionCardsPanel
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowReceivedCollectionCardsPanel (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowReceivedCollectionCardsPanel
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowReceivedCollectionCardsPanel
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowReceivedCollectionCardsPanel_2c8c384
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
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646f739 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_0607ef50);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646f739 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06072778),
     lVar2 != 0)) {
    uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReceivingCardsAvailable_2b3034c
                      (lVar2,0);
    puVar1 = PTR_DAT_060727c8;
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d882 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d882 = '\x01';
      }
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
      if ((lVar2 == 0) ||
         (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060727d8),
         lVar2 == 0)) goto LAB_02d8c538;
      uVar3 = _Project_Scripts_Backend_Services_CardCollectionService__get_HasReceivedCardsToShow_2ca4c50
                        (lVar2,0);
      if ((uVar3 & 1) != 0) {
        lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if (lVar2 == 0) goto LAB_02d8c538;
        uVar4 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar2,*(undefined8 *)PTR_DAT_0607ef50);
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (&uStack_60,param_1,0x25,uVar4,0,0,0,*(undefined8 *)PTR_DAT_06087068);
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        uStack_28 = uStack_48;
        uStack_30 = uStack_50;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                  (param_1,&uStack_40,*(undefined8 *)PTR_DAT_06087060);
      }
    }
    return;
  }
LAB_02d8c538:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

