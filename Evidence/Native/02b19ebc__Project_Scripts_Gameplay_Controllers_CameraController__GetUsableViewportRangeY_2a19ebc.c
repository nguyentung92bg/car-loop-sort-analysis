/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$GetUsableViewportRangeY
void _Project_Scripts_Gameplay_Controllers_CameraController__GetUsableViewportRangeY (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, float* bottom, float* top, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$GetUsableViewportRangeY
   void _Project_Scripts_Gameplay_Controllers_CameraController__GetUsableViewportRangeY
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, float* bottom, float* top,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_CameraController__GetUsableViewportRangeY_2a19ebc
               (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4,
               undefined8 param_5,float *param_6,float *param_7)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = _Project_Scripts_Gameplay_Controllers_CameraController__TryGetUIGapViewportY_2a19f40();
  if ((uVar2 & 1) == 0) {
    *param_6 = 0.0;
    *param_7 = 1.0;
    iVar1 = UnityEngine_Screen__get_height_583d7fc(0);
    if (0 < iVar1) {
      UnityEngine_Screen__get_safeArea_583d9a8(0);
      iVar1 = UnityEngine_Screen__get_height_583d7fc(0);
      *param_6 = param_2 / (float)iVar1;
      iVar1 = UnityEngine_Screen__get_height_583d7fc(0);
      *param_7 = (param_4 + param_2) / (float)iVar1;
    }
  }
  return;
}

