/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$GetCameraRightPosition
UnityEngine_Vector3_o _GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraRightPosition (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$GetCameraRightPosition
   UnityEngine_Vector3_o
   _GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraRightPosition
   (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraRightPosition_2909104
          (long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  lVar2 = *(long *)(param_1 + 0x20);
  iVar1 = UnityEngine_Screen__get_height_583d7fc(0);
  if (lVar2 != 0) {
    fStack_2c = (float)iVar1 * 0.5;
    uStack_30 = 0;
    uStack_28 = 0x41200000;
    uStack_38 = 0;
    uStack_40 = 0;
    if (pcRam000000000647f1c8 == (code *)0x0) {
      pcRam000000000647f1c8 = (code *)FUN_028c257c(&UNK_01281060,2);
    }
    (*pcRam000000000647f1c8)(lVar2,&uStack_30,2,&uStack_40);
    return (undefined4)uStack_40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

