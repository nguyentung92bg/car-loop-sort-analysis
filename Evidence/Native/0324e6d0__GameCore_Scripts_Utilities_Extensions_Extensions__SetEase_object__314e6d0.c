/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetEase<object>
Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object_ (Il2CppObject* tween, _GameCore_Scripts_AnimationParameters_AnimationEase_o* animationEase, const MethodInfo_314E6D0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetEase<object>
   Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object_ (Il2CppObject*
   tween, _GameCore_Scripts_AnimationParameters_AnimationEase_o* animationEase, const
   MethodInfo_314E6D0* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object__314e6d0
               (long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x18);
    if (iVar1 == 0x25) {
      uVar4 = *(undefined8 *)(param_2 + 0x20);
      if ((bRam00000000064713ea & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608b240,uVar4,*(undefined8 *)(*(long *)(param_3 + 0x38) + 8));
        FUN_028c25b8(PTR_DAT_0608b230);
        FUN_028c25b8(PTR_DAT_0608b238);
        bRam00000000064713ea = 1;
      }
      if ((param_1 != 0) && (*(char *)(param_1 + 0xe8) != '\0')) {
        *(undefined4 *)(param_1 + 0xb4) = 0x25;
        uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608b230);
        DG_Tweening_Core_Easing_EaseCurve___ctor_2d7c7b8(uVar2,uVar4,0);
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608b238);
        DG_Tweening_EaseFunction___ctor_2d48b20(uVar4,uVar2,*(undefined8 *)PTR_DAT_0608b240,0);
        *(undefined8 *)(param_1 + 0xb8) = uVar4;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb8),uVar4);
      }
      return param_1;
    }
    fVar5 = *(float *)(param_2 + 0x28);
    uVar4 = *(undefined8 *)(*(long *)(param_3 + 0x38) + 0x10);
    if ((param_1 != 0) && (*(char *)(param_1 + 0xe8) != '\0')) {
      *(int *)(param_1 + 0xb4) = iVar1;
      uVar3 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(iVar1,0,uVar4);
      fVar6 = -2.1474836e+09;
      if (fVar5 != INFINITY) {
        fVar6 = (float)(int)fVar5;
      }
      *(undefined8 *)(param_1 + 0xb8) = 0;
      if ((uVar3 & 1) == 0) {
        fVar6 = fVar5;
      }
      *(float *)(param_1 + 0xc0) = fVar6;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb8),0);
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

