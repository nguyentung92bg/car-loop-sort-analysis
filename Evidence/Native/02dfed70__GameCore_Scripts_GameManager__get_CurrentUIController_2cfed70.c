/* IL2CPP: _GameCore.Scripts.GameManager$$get_CurrentUIController
_GameCore_Scripts_SceneControllers_SceneUIController_o* _GameCore_Scripts_GameManager__get_CurrentUIController (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$get_CurrentUIController
   _GameCore_Scripts_SceneControllers_SceneUIController_o*
   _GameCore_Scripts_GameManager__get_CurrentUIController (_GameCore_Scripts_GameManager_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_GameManager__get_CurrentUIController_2cfed70(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x48);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02dfed88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

