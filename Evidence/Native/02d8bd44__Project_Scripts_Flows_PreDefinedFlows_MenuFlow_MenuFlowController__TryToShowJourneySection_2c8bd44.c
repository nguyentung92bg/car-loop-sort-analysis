/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowJourneySection
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowJourneySection (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowJourneySection
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowJourneySection
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowJourneySection_2c8bd44
               (undefined8 param_1)

{
  ushort uVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646f723 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0607a880);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f723 = 1;
  }
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar6 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar6 != 0)) &&
     (lVar6 = *(long *)(lVar6 + 0x40), lVar6 != 0)) {
    uVar3 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_IsReadyToShowJourneySection_2a429e8
                      (lVar6,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*(long *)(lVar6 + 0x38) != 0) {
      uVar1 = *(ushort *)(*(long *)(lVar6 + 0x38) + 0x38);
                    /* try { // try from 02d8be00 to 02e8bea7 has its CatchHandler @ 02d8bbb0 */
      lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar6 != 0) {
        uVar5 = 0x18;
        if ((uVar1 & 0xff) != 0 && 0xff < uVar1) {
          uVar5 = 0x19;
        }
        uVar4 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar6,*(undefined8 *)PTR_DAT_0607a880);
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (&uStack_60,param_1,uVar5,uVar4,0,0,0,*(undefined8 *)PTR_DAT_06087068);
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        uStack_28 = uStack_48;
        uStack_30 = uStack_50;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                  (param_1,&uStack_40,*(undefined8 *)PTR_DAT_06087060);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

