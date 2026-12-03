/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$SetCameraSize
void _GameCore_Scripts_SceneControllers_SceneCameraController__SetCameraSize (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$SetCameraSize
   void _GameCore_Scripts_SceneControllers_SceneCameraController__SetCameraSize
   (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_SceneControllers_SceneCameraController__SetCameraSize_2908f38(long *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
                    /* try { // try from 02a08f3c to 02b08fc7 has its CatchHandler @ 02a09834 */
  if ((bRam000000000646d83e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d83e = 1;
  }
  if ((char)param_1[5] == '\0') {
    lVar4 = param_1[4];
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
    if ((uVar3 & 1) != 0) {
      if (param_1[4] == 0) {
LAB_02a09074:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar5 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(param_1[4],0);
      if (*(int *)(*(long *)PTR_DAT_06072c40 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = UnityEngine_Display__get_main_583d230(0);
      if (lVar4 == 0) goto LAB_02a09074;
      iVar1 = UnityEngine_Display__get_systemWidth_583cee4(lVar4,0);
                    /* try { // try from 02a08ff0 to 02b08ff3 has its CatchHandler @ 02a09828 */
      lVar4 = UnityEngine_Display__get_main_583d230(0);
      if (lVar4 == 0) goto LAB_02a09074;
      iVar2 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
      fVar6 = (float)(**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
      fVar5 = fVar5 * ((float)iVar1 / (float)iVar2);
      fVar6 = (fVar5 + fVar5) / fVar6;
      if (fVar6 < 1.0) {
        lVar4 = param_1[4];
        if (lVar4 == 0) goto LAB_02a09074;
        fVar5 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(lVar4,0);
        UnityEngine_Camera__set_orthographicSize_5831c7c(fVar5 / fVar6,lVar4,0);
      }
    }
    *(undefined1 *)(param_1 + 5) = 1;
  }
  return;
}

