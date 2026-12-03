/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$GetCameraBottomPosition
UnityEngine_Vector3_o _GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraBottomPosition (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$GetCameraBottomPosition
   UnityEngine_Vector3_o
   _GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraBottomPosition
   (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraBottomPosition_29090c8
          (long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uStack_40;
  undefined4 uStack_38;
  float afStack_30 [6];
  
  lVar2 = *(long *)(param_1 + 0x20);
  iVar1 = UnityEngine_Screen__get_width_583d7d4(0);
  if (lVar2 != 0) {
    afStack_30[0] = (float)iVar1 * 0.5;
    afStack_30[1] = 0.0;
    afStack_30[2] = 10.0;
    uStack_38 = 0;
    uStack_40 = 0;
    if (pcRam000000000647f1c8 == (code *)0x0) {
      pcRam000000000647f1c8 = (code *)FUN_028c257c(&UNK_01281060,2);
    }
    (*pcRam000000000647f1c8)(lVar2,afStack_30,2,&uStack_40);
    return (undefined4)uStack_40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

