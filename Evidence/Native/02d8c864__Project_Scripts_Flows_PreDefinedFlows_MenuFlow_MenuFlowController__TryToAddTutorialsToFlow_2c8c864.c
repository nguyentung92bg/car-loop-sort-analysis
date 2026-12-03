/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToAddTutorialsToFlow
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToAddTutorialsToFlow (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToAddTutorialsToFlow
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToAddTutorialsToFlow
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToAddTutorialsToFlow_2c8c864
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06075850;
  if ((bRam000000000646f73c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075850);
    FUN_028c25b8(PTR_DAT_06087168);
    FUN_028c25b8(PTR_DAT_06087050);
    FUN_028c25b8(PTR_DAT_06087170);
    bRam000000000646f73c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_IsTutorialSystemActive_2961578
                    (0);
  if ((uVar3 & 1) != 0) {
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateStarterTutorial_2c8e88c
              (param_1);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
              (param_1,3);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
              (param_1,9);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
              (param_1,0);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
              (param_1,2);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
              (param_1,0xd);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
              (param_1,0xe);
    if (*(long *)(param_1 + 0x30) != 0) {
      _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__SortTheTutorialFlowInCreationOrder_2c8e7e8
                (param_1);
      lVar4 = *(long *)(param_1 + 0x30);
                    /* try { // try from 02d8c940 to 02e8c9eb has its CatchHandler @ 02d8c940
                       catch() { ... } // from try @ 02d8c940 with catch @ 02d8c940
                       catch() { ... } // from try @ 02d8c9f4 with catch @ 02d8c940
                       catch() { ... } // from try @ 02d8ca60 with catch @ 02d8c940
                       catch() { ... } // from try @ 02d8ca84 with catch @ 02d8c940
                       catch() { ... } // from try @ 02d8cab4 with catch @ 02d8c940 */
      if (lVar4 != 0) {
        if (*(int *)(lVar4 + 0x18) < 1) {
          return;
        }
        lVar6 = *(long *)(param_1 + 0x20);
        System_Collections_Generic_List_CommandTemplate_Int32Enum____get_Item_34c5d7c
                  (&uStack_80,lVar4,0,*(undefined8 *)PTR_DAT_06087170);
        if (lVar6 != 0) {
          uStack_58 = uStack_78;
          uStack_60 = uStack_80;
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          lVar4 = *(long *)(lVar6 + 0x10);
          lVar5 = *(long *)PTR_DAT_06087168;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar4 != 0) {
            uVar1 = *(uint *)(lVar6 + 0x18);
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar1 + 1;
              lVar4 = lVar4 + (long)(int)uVar1 * 0x20;
              *(undefined8 *)(lVar4 + 0x28) = uStack_78;
              *(undefined8 *)(lVar4 + 0x20) = uStack_80;
              *(undefined8 *)(lVar4 + 0x38) = uStack_68;
              *(undefined8 *)(lVar4 + 0x30) = uStack_70;
              thunk_FUN_028d9024(lVar4 + 0x20,0);
              return;
            }
            uStack_38 = uStack_78;
            uStack_40 = uStack_80;
            uStack_28 = uStack_68;
            uStack_30 = uStack_70;
            System_Collections_Generic_List_CommandTemplate_Int32Enum____AddWithResize_34c60ec
                      (lVar6,&uStack_40,
                       *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 02d8c9ec to 02e8c9f3 has its CatchHandler @ 02d8ca68 */
                    /* try { // try from 02d8c9f4 to 02e8ca5b has its CatchHandler @ 02d8c940 */
  return;
}

