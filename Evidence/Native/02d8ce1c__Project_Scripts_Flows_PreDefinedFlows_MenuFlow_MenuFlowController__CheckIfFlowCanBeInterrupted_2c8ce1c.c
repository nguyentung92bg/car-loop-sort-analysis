/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$CheckIfFlowCanBeInterrupted
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CheckIfFlowCanBeInterrupted (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$CheckIfFlowCanBeInterrupted
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CheckIfFlowCanBeInterrupted
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CheckIfFlowCanBeInterrupted_2c8ce1c
               (long param_1)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  
  if ((bRam000000000646f71f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2d8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f71f = 1;
  }
  uVar3 = _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___CheckIfFlowCanBeInterrupted_g__IsThereAnyInteractableEvent_17_0_2c8cf48
                    ();
  puVar1 = PTR_DAT_06070f10;
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 02d8ce80 to 02e8ce87 has its CatchHandler @ 02d8cefc */
                    /* try { // try from 02d8ce88 to 02e8cef3 has its CatchHandler @ 02d8cde0 */
    if ((((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
         (lVar4 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar4 != 0)) &&
        (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) &&
       (bVar2 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_IsReadyToShowJourneySection_2a429e8
                          (lVar4,0), param_1 != 0)) {
      *(byte *)(param_1 + 0x2c) = bVar2 & 1;
      if ((bVar2 & 1) == 0) {
        if (((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
            (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar4 == 0)) ||
           (lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0)) goto LAB_02d8cf44;
        uVar5 = 1;
        _GameCore_Modules_Menu_Scripts_Controllers_UIController__SetActiveRaycastBlocker_2a50c50
                  (lVar4,1,0);
      }
      else {
        uVar5 = 0;
      }
LAB_02d8cef4:
                    /* try { // try from 02d8cef4 to 02e8cef7 has its CatchHandler @ 02d8cef8 */
      puVar1 = PTR_DAT_06070fe0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d8cef4 with catch @ 02d8cef8
                       try { // try from 02d8cef8 to 02e8cf13 has its CatchHandler @ 02d8cde0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d8ce80 with catch @ 02d8cefc
                        */
      lVar4 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
                    /* try { // try from 02d8cf14 to 02e8cf17 has its CatchHandler @ 02d8cf40 */
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
                    /* try { // try from 02d8cf18 to 02e8cf4f has its CatchHandler @ 02d8cde0 */
      if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02d8cf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 0x18))
                  (*(undefined8 *)(lVar4 + 0x40),uVar5,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
                    /* catch() { ... } // from try @ 02d8cf14 with catch @ 02d8cf40 */
      return;
    }
  }
  else if (param_1 != 0) {
    uVar5 = 0;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    goto LAB_02d8cef4;
  }
LAB_02d8cf44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

