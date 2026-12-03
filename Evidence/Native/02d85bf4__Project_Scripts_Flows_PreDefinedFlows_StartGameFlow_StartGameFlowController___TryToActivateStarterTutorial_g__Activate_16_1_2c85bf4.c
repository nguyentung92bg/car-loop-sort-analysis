/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$<TryToActivateStarterTutorial>g__Activate|16_1
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController___TryToActivateStarterTutorial_g__Activate_16_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$<TryToActivateStarterTutorial>g__Activate|16_1
   void 
   _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController___TryToActivateStarterTutorial_g__Activate_16_1
   (const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController___TryToActivateStarterTutorial_g__Activate_16_1_2c85bf4
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  long *plStack_18;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646f6ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607b9e0);
    FUN_028c25b8(PTR_DAT_060774a8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646f6ed = 1;
  }
  puVar2 = PTR_DAT_060774a8;
  plStack_18 = (long *)0x0;
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                    (&plStack_18,*(undefined8 *)puVar2);
  if ((uVar4 & 1) != 0) {
    if (plStack_18 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = (**(code **)(*plStack_18 + 0x1b8))
                      (plStack_18,&uStack_28,*(undefined8 *)(*plStack_18 + 0x1c0));
    uVar3 = uStack_28;
    if ((uVar4 & 1) != 0) {
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
      _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_2988244(uVar5,uVar3,0,0,0);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar5,1,0,0);
    }
  }
  return;
}

