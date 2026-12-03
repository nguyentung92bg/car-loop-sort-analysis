/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Menu.StarterTutorialsManager$$TryGetAvailableTutorial
bool _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Menu_StarterTutorialsManager__TryGetAvailableTutorial (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Menu_StarterTutorialsManager_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o** tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Menu.StarterTutorialsManager$$TryGetAvailableTutorial
   bool 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Menu_StarterTutorialsManager__TryGetAvailableTutorial
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Menu_StarterTutorialsManager_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o** tutorial, const MethodInfo* method);
    */

uint _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Menu_StarterTutorialsManager__TryGetAvailableTutorial_29b0c48
               (long param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
    uVar1 = (**(code **)(*plVar2 + 0x318))(plVar2,*(undefined8 *)(*plVar2 + 800));
    if ((uVar1 & 1) == 0) {
      uVar3 = 0;
      *param_2 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x20);
      *param_2 = uVar3;
    }
    thunk_FUN_028d9024(param_2,uVar3);
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

