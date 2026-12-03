/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetBottomLeftCorner
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomLeftCorner (UnityEngine_Camera_o* camera, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetBottomLeftCorner
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomLeftCorner
   (UnityEngine_Camera_o* camera, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomLeftCorner_2d08424(long param_1)

{
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_1 != 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    if (pcRam000000000647f1c8 == (code *)0x0) {
      pcRam000000000647f1c8 = (code *)FUN_028c257c(&UNK_01281060,2);
    }
    (*pcRam000000000647f1c8)(param_1,&uStack_30,2,&uStack_40);
    return (undefined4)uStack_40;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

