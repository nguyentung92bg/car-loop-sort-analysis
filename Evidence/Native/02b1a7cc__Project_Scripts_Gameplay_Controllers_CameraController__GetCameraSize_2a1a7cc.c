/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$GetCameraSize
float _Project_Scripts_Gameplay_Controllers_CameraController__GetCameraSize (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$GetCameraSize
   float _Project_Scripts_Gameplay_Controllers_CameraController__GetCameraSize
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_CameraController__GetCameraSize_2a1a7cc(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if (pcRam000000000647f000 == (code *)0x0) {
      pcRam000000000647f000 = (code *)FUN_028c257c(&UNK_0128983e);
    }
                    /* WARNING: Could not recover jumptable at 0x05931c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f000)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

