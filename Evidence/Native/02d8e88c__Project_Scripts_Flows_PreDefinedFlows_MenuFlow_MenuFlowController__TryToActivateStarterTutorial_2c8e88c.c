/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToActivateStarterTutorial
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateStarterTutorial (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToActivateStarterTutorial
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateStarterTutorial
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateStarterTutorial_2c8e88c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined1 auStack_50 [32];
  undefined8 uStack_30;
  long *plStack_28;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646f73d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_06087230);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646f73d = 1;
  }
  puVar2 = PTR_DAT_06087230;
  uStack_30 = 0;
  plStack_28 = (long *)0x0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                    (&plStack_28,*(undefined8 *)puVar2);
  if ((uVar3 & 1) != 0) {
    if (plStack_28 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = (**(code **)(*plStack_28 + 0x1b8))
                      (plStack_28,&uStack_30,*(undefined8 *)(*plStack_28 + 0x1c0));
    if ((uVar3 & 1) != 0) {
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (auStack_50,param_1,0xc,uStack_30,0,0,0,*(undefined8 *)PTR_DAT_06087068);
      _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__AddToTutorialQueue_2c8e718
                (param_1,auStack_50);
    }
  }
  return;
}

