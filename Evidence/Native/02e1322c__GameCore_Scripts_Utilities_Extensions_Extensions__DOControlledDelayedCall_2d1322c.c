/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOControlledDelayedCall
DG_Tweening_Tween_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOControlledDelayedCall (float delay, DG_Tweening_TweenCallback_o* callback, bool ignoreTimeScale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOControlledDelayedCall
   DG_Tweening_Tween_o* _GameCore_Scripts_Utilities_Extensions_Extensions__DOControlledDelayedCall
   (float delay, DG_Tweening_TweenCallback_o* callback, bool ignoreTimeScale, const MethodInfo*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__DOControlledDelayedCall_2d1322c
               (undefined8 param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0606ff70;
  if ((float)param_1 <= 0.0) {
    if (param_2 != 0) {
      (**(code **)(param_2 + 0x18))(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28))
      ;
    }
    return 0;
  }
  if ((bRam000000000646fdbc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,param_3 & 1,0);
    FUN_028c25b8(PTR_DAT_0608b248);
    FUN_028c25b8(PTR_DAT_0608b250);
    FUN_028c25b8(PTR_DAT_0608b258);
    bRam000000000646fdbc = 1;
  }
  puVar4 = PTR_DAT_0608b258;
  puVar3 = PTR_DAT_0608b250;
  puVar2 = PTR_DAT_0608b248;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  DG_Tweening_DOTween__Sequence_2d4bd18();
  uVar5 = DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0(param_1);
  uVar5 = DG_Tweening_TweenSettingsExtensions__OnStepComplete_object__324e810
                    (uVar5,param_2,*(undefined8 *)puVar2);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetUpdate_object__324f738
                    (uVar5,0,param_3 & 1,*(undefined8 *)puVar4);
  uVar5 = *(undefined8 *)puVar3;
  if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0x100) == '\0')) {
    *(undefined1 *)(lVar6 + 0x9c) = 1;
    return lVar6;
  }
  return lVar6;
}

