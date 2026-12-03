/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FitToCamera
void _GameCore_Scripts_Utilities_Extensions_Extensions__FitToCamera (UnityEngine_SpriteRenderer_o* renderer, UnityEngine_Camera_o* camera, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$FitToCamera
   void _GameCore_Scripts_Utilities_Extensions_Extensions__FitToCamera
   (UnityEngine_SpriteRenderer_o* renderer, UnityEngine_Camera_o* camera, const MethodInfo* method);
    */

void _GameCore_Scripts_Utilities_Extensions_Extensions__FitToCamera_2d0d828
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam000000000646fb37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb37 = 1;
  }
  lStack_48 = 0;
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  lStack_48 = param_1;
  thunk_FUN_028d9024(&lStack_48,param_1);
  puVar1 = PTR_DAT_060711c8;
  if (lStack_48 != 0) {
    lVar2 = UnityEngine_Component__get_transform_58657bc(lStack_48,0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    fVar5 = *(float *)(lVar3 + 0xc);
    fVar6 = *(float *)(lVar3 + 0x10);
    fVar7 = *(float *)(lVar3 + 0x14);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar4 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions___FitToCamera_g__GetScaleRatio_112_0_2d0d930
                             (&uStack_50);
    if (lVar2 != 0) {
      UnityEngine_Transform__set_localScale_5874388
                (fVar5 * fVar4,fVar6 * fVar4,fVar7 * fVar4,lVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

