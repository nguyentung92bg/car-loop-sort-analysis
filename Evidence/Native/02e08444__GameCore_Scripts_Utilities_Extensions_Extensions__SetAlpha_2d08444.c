/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAlpha
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha (UnityEngine_SpriteRenderer_o* sp, float alpha, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAlpha
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha (UnityEngine_SpriteRenderer_o*
   sp, float alpha, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08444
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_4 != 0) {
    uStack_30 = UnityEngine_SpriteRenderer__get_color_5875d58(param_4,0);
    uStack_2c = param_2;
    uStack_28 = param_3;
    uStack_24 = param_1;
    if (pcRam0000000006480f08 == (code *)0x0) {
      pcRam0000000006480f08 = (code *)FUN_028c257c(&UNK_0129e0b8,0);
    }
    (*pcRam0000000006480f08)(param_4,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

