/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$GetCameraTopPosition
UnityEngine_Vector3_o _GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraTopPosition (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneCameraController$$GetCameraTopPosition
   UnityEngine_Vector3_o
   _GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraTopPosition
   (_GameCore_Scripts_SceneControllers_SceneCameraController_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Scripts_SceneControllers_SceneCameraController__GetCameraTopPosition_2909078(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined4 uStack_38;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  lVar3 = *(long *)(param_1 + 0x20);
  iVar1 = UnityEngine_Screen__get_width_583d7d4(0);
                    /* try { // try from 02a09090 to 02b09153 has its CatchHandler @ 02a09804 */
  iVar2 = UnityEngine_Screen__get_height_583d7fc(0);
  if (lVar3 != 0) {
    fStack_2c = (float)iVar2;
    fStack_30 = (float)iVar1 * 0.5;
    uStack_28 = 0x41200000;
    uStack_38 = 0;
    uStack_40 = 0;
    if (pcRam000000000647f1c8 == (code *)0x0) {
      pcRam000000000647f1c8 = (code *)FUN_028c257c(&UNK_01281060,2);
    }
    (*pcRam000000000647f1c8)(lVar3,&fStack_30,2,&uStack_40);
    return (undefined4)uStack_40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

