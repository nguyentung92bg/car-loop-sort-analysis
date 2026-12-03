/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetTopRightCorner
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopRightCorner (UnityEngine_Camera_o* camera, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetTopRightCorner
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopRightCorner
   (UnityEngine_Camera_o* camera, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Utilities_Extensions_Extensions__GetTopRightCorner_2d08374(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_40;
  undefined4 uStack_38;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  iVar1 = UnityEngine_Screen__get_width_583d7d4(0);
  iVar2 = UnityEngine_Screen__get_height_583d7fc(0);
  if (param_1 != 0) {
    fStack_2c = (float)iVar2;
    fStack_30 = (float)iVar1;
    uStack_28 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    if (pcRam000000000647f1c8 == (code *)0x0) {
      pcRam000000000647f1c8 = (code *)FUN_028c257c(&UNK_01281060,2);
    }
    (*pcRam000000000647f1c8)(param_1,&fStack_30,2,&uStack_40);
    return (undefined4)uStack_40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

