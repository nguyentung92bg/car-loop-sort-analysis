/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$TryGetAvailableTutorial
bool _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__TryGetAvailableTutorial (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o** tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$TryGetAvailableTutorial
   bool 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__TryGetAvailableTutorial
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o** tutorial, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__TryGetAvailableTutorial_29b1464
          (long param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x318))(plVar1,*(undefined8 *)(*plVar1 + 800));
    if ((uVar2 & 1) == 0) {
      plVar1 = *(long **)(param_1 + 0x28);
      if (plVar1 == (long *)0x0) goto LAB_02ab1510;
      uVar2 = (**(code **)(*plVar1 + 0x318))(plVar1,*(undefined8 *)(*plVar1 + 800));
      if ((uVar2 & 1) == 0) {
        plVar1 = *(long **)(param_1 + 0x30);
        if (plVar1 == (long *)0x0) goto LAB_02ab1510;
        uVar2 = (**(code **)(*plVar1 + 0x318))(plVar1,*(undefined8 *)(*plVar1 + 800));
        if ((uVar2 & 1) == 0) {
          *param_2 = 0;
          thunk_FUN_028d9024(param_2,0);
          return 0;
        }
        uVar3 = *(undefined8 *)(param_1 + 0x30);
      }
      else {
        uVar3 = *(undefined8 *)(param_1 + 0x28);
      }
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x20);
    }
    *param_2 = uVar3;
    thunk_FUN_028d9024(param_2);
    return 1;
  }
LAB_02ab1510:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

