/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetBottomRightCorner
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomRightCorner (UnityEngine_Camera_o* camera, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetBottomRightCorner
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomRightCorner
   (UnityEngine_Camera_o* camera, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomRightCorner_2d083f0(long param_1)

{
  int iVar1;
  undefined8 uStack_40;
  undefined4 uStack_38;
  float afStack_30 [6];
  
  iVar1 = UnityEngine_Screen__get_width_583d7d4(0);
  if (param_1 != 0) {
    afStack_30[0] = (float)iVar1;
    afStack_30[1] = 0.0;
    afStack_30[2] = 0.0;
    uStack_38 = 0;
    uStack_40 = 0;
    if (pcRam000000000647f1c8 == (code *)0x0) {
      pcRam000000000647f1c8 = (code *)FUN_028c257c(&UNK_01281060,2);
    }
    (*pcRam000000000647f1c8)(param_1,afStack_30,2,&uStack_40);
    return (undefined4)uStack_40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

