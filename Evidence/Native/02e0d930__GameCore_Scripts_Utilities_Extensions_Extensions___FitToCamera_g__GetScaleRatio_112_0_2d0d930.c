/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$<FitToCamera>g__GetScaleRatio|112_0
float _GameCore_Scripts_Utilities_Extensions_Extensions___FitToCamera_g__GetScaleRatio_112_0 (_GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass112_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$<FitToCamera>g__GetScaleRatio|112_0
   float _GameCore_Scripts_Utilities_Extensions_Extensions___FitToCamera_g__GetScaleRatio_112_0
   (_GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass112_0_o* , const MethodInfo*
   method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions___FitToCamera_g__GetScaleRatio_112_0_2d0d930
                (long *param_1)

{
  undefined *puVar1;
  float fVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_58 [12];
  float fStack_4c;
  float fStack_48;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb7c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb7c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar4 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840();
  if (*param_1 != 0) {
    fVar5 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(*param_1,0);
    if (param_1[1] != 0) {
      UnityEngine_Renderer__get_bounds_584281c(auStack_58,param_1[1],0);
      fVar2 = fStack_4c;
      if (param_1[1] != 0) {
        UnityEngine_Renderer__get_bounds_584281c(auStack_58,param_1[1],0);
        lVar3 = param_1[1];
        if (lVar3 != 0) {
          fVar5 = fVar5 + fVar5;
          if (fVar2 / fStack_48 <= fVar4) {
            fVar5 = fVar4 * fVar5;
            UnityEngine_Renderer__get_bounds_584281c(auStack_58,lVar3,0);
            fStack_48 = fStack_4c;
          }
          else {
            UnityEngine_Renderer__get_bounds_584281c(auStack_58,lVar3,0);
          }
          return fVar5 / (fStack_48 + fStack_48);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

