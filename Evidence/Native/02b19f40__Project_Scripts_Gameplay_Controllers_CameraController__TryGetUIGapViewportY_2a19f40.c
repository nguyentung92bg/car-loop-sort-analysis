/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$TryGetUIGapViewportY
bool _Project_Scripts_Gameplay_Controllers_CameraController__TryGetUIGapViewportY (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, float* bottom, float* top, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$TryGetUIGapViewportY
   bool _Project_Scripts_Gameplay_Controllers_CameraController__TryGetUIGapViewportY
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, float* bottom, float* top,
   const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Controllers_CameraController__TryGetUIGapViewportY_2a19f40
               (long param_1,float *param_2,float *param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e1eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e1eb = 1;
  }
  uStack_34 = 0;
  *param_2 = 0.0;
  *param_3 = 1.0;
  uVar3 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02b19fc0 to 02c19fe7 has its CatchHandler @ 02b1a108 */
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
    if ((uVar2 & 1) == 0) {
      UnityEngine_Canvas__ForceUpdateCanvases_5ab19c4(0);
                    /* try { // try from 02b19ff4 to 02c19ffb has its CatchHandler @ 02b1a104 */
      uVar2 = _Project_Scripts_Gameplay_Controllers_CameraController__TryGetVisibleViewportRangeY_2a1a048
                        (param_1,*(undefined8 *)(param_1 + 0x60),param_3,&uStack_34);
                    /* try { // try from 02b1a014 to 02c1a01b has its CatchHandler @ 02b1a0fc */
      if (((uVar2 & 1) != 0) &&
         (uVar2 = _Project_Scripts_Gameplay_Controllers_CameraController__TryGetVisibleViewportRangeY_2a1a048
                            (param_1,*(undefined8 *)(param_1 + 0x68),&uStack_34,param_2),
         (uVar2 & 1) != 0)) {
        return *param_2 < *param_3;
      }
    }
  }
                    /* try { // try from 02b1a040 to 02c1a047 has its CatchHandler @ 02b1a120 */
  return false;
}

