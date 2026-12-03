/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AlignTutorialArrow
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignTutorialArrow (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, int32_t position, UnityEngine_RectTransform_o* targetTransform, float offset, float animationOffset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f39c) */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AlignTutorialArrow
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignTutorialArrow
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, int32_t position,
   UnityEngine_RectTransform_o* targetTransform, float offset, float animationOffset, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignTutorialArrow_29ac9b8
               (float param_1,undefined8 param_2,long param_3,uint param_4,undefined8 param_5)

{
  undefined8 uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar1 = param_2;
  if ((bRam000000000646de36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646de36 = 1;
  }
  if (param_4 == 5) {
    lVar2 = *(long *)(param_3 + 0x50);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetLeftPosition_2d12098(param_5,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__set_position_5873ca8(lVar2,0);
  }
  else if (param_4 == 4) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRightPosition_2d12144(param_5,0);
  }
  else if (param_4 == 3) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(param_5,0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(param_5,0);
  }
  if ((bRam000000000646de37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077358);
    FUN_028c25b8(PTR_DAT_06077360);
    FUN_028c25b8(PTR_DAT_06077368);
    bRam000000000646de37 = 1;
  }
  if (*(long *)(param_3 + 0x50) == 0) goto LAB_02aacf48;
  UnityEngine_Transform__set_position_5873ca8(uVar5,uVar1,0,*(long *)(param_3 + 0x50),0);
  fVar4 = (float)uVar1;
  switch(param_4) {
  case 2:
    lVar2 = *(long *)(param_3 + 0x50);
    if (lVar2 == 0) {
LAB_02aacf48:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar3 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
    if (cRam000000000646d460 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d460 = '\x01';
    }
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (fVar3 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x10) * param_1,
               fVar4 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x14) * param_1,
               lVar2,0);
    lVar2 = *(long *)(param_3 + 0x50);
    if (cRam000000000646d327 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d327 = '\x01';
    }
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar4 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x44);
    uVar1 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x3c);
    fVar3 = 180.0;
    goto code_r0x02aace6c;
  case 3:
    lVar2 = *(long *)(param_3 + 0x50);
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar3 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
    if (cRam000000000646d87f == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d87f = '\x01';
    }
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (fVar3 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x18) * param_1,
               fVar4 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x1c) * param_1,
               lVar2,0);
    lVar2 = *(long *)(param_3 + 0x50);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar4 = *(float *)(*(ulong **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
    uVar6 = **(ulong **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    goto code_r0x02aace7c;
  case 4:
    lVar2 = *(long *)(param_3 + 0x50);
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar3 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
    if (cRam000000000646d461 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d461 = '\x01';
    }
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (fVar3 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x28) * param_1,
               fVar4 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x2c) * param_1,
               lVar2,0);
    lVar2 = *(long *)(param_3 + 0x50);
    if (cRam000000000646d329 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d329 = '\x01';
    }
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar4 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x50);
    uVar1 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48);
    break;
  case 5:
    lVar2 = *(long *)(param_3 + 0x50);
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar3 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
    if (cRam000000000646d880 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d880 = '\x01';
    }
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (fVar3 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x20) * param_1,
               fVar4 + *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x24) * param_1,
               lVar2,0);
    lVar2 = *(long *)(param_3 + 0x50);
    if (cRam000000000646d651 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d651 = '\x01';
    }
    if (lVar2 == 0) goto LAB_02aacf48;
    fVar4 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x5c);
    uVar1 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x54);
    break;
  default:
    goto LAB_02aace8c;
  }
  fVar3 = 90.0;
code_r0x02aace6c:
  fVar4 = fVar4 * fVar3;
  uVar6 = CONCAT44((float)((ulong)uVar1 >> 0x20) * fVar3,(float)uVar1 * fVar3);
code_r0x02aace7c:
  UnityEngine_Transform__set_localEulerAngles_5873f5c(uVar6,uVar6 >> 0x20,fVar4,lVar2,0);
LAB_02aace8c:
  if ((float)param_2 <= 0.0) {
    return;
  }
  if ((param_4 == 5) || (fVar4 = -1.0, param_4 == 3)) {
    fVar4 = 1.0;
  }
  if ((param_4 & 0xfffffffe) == 2) {
    uVar1 = DG_Tweening_DOTweenModuleUI__DOAnchorPosY_28ae4c8();
  }
  else {
    uVar1 = DG_Tweening_DOTweenModuleUI__DOAnchorPosX_28ae31c
                      (fVar4 * (float)param_2,0x3f800000,*(undefined8 *)(param_3 + 0x50),0,0);
  }
  uVar1 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar1,*(undefined8 *)PTR_DAT_06077368);
  lVar2 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar1,1,*(undefined8 *)PTR_DAT_06077358);
  uVar1 = *(undefined8 *)PTR_DAT_06077360;
  if (((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) && (*(char *)(lVar2 + 0x100) == '\0')) {
    *(undefined4 *)(lVar2 + 0xa4) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0xa8) = 1;
    if (*(int *)(lVar2 + 0x10) == 0) {
      *(undefined4 *)(lVar2 + 0x108) = 0x7f800000;
      return;
    }
  }
  return;
}

