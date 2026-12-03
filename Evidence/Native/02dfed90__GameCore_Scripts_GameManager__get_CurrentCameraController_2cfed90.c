/* IL2CPP: _GameCore.Scripts.GameManager$$get_CurrentCameraController
_GameCore_Scripts_SceneControllers_SceneCameraController_o* _GameCore_Scripts_GameManager__get_CurrentCameraController (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$get_CurrentCameraController
   _GameCore_Scripts_SceneControllers_SceneCameraController_o*
   _GameCore_Scripts_GameManager__get_CurrentCameraController (_GameCore_Scripts_GameManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_GameManager__get_CurrentCameraController_2cfed90(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x48);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02dfeda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

