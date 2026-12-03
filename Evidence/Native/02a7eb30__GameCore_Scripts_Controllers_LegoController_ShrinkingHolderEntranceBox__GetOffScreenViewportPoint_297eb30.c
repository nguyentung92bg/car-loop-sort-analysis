/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$GetOffScreenViewportPoint
UnityEngine_Vector2_o _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__GetOffScreenViewportPoint (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$GetOffScreenViewportPoint
   UnityEngine_Vector2_o
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__GetOffScreenViewportPoint
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings,
   const MethodInfo* method); */

float _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__GetOffScreenViewportPoint_297eb30
                (long param_1)

{
  float fVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(param_1 + 0x14) == 3) {
    fVar1 = *(float *)(param_1 + 0x18) + 1.0;
  }
  else if (*(int *)(param_1 + 0x14) == 2) {
    fVar1 = -*(float *)(param_1 + 0x18);
  }
  else {
    fVar1 = 0.5;
  }
  return fVar1;
}

