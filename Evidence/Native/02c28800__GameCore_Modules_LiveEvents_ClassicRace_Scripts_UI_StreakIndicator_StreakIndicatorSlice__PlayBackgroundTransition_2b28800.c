/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$PlayBackgroundTransition
DG_Tweening_Sequence_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__PlayBackgroundTransition (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o* __this, UnityEngine_Color_o targetColor, float targetScale, float duration, float scaleDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$PlayBackgroundTransition
   DG_Tweening_Sequence_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__PlayBackgroundTransition
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o*
   __this, UnityEngine_Color_o targetColor, float targetScale, float duration, float scaleDuration,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__PlayBackgroundTransition_2b28800
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606ff70;
  if ((bRam000000000646eabf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_060702a0);
    bRam000000000646eabf = 1;
  }
  puVar2 = PTR_DAT_060702a0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  uVar4 = DG_Tweening_DOTweenModuleUI__DOColor_28ad09c
                    (param_1,param_2,param_3,param_4,param_6,*(undefined8 *)(param_8 + 0x20),0);
  uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar4,6,*(undefined8 *)puVar2);
  DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar3,uVar4,0);
  uVar4 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__ScaleToken_2b29d04
                    (param_5,param_7,param_8);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0((float)param_6 * 0.5,uVar3,uVar4,0);
  return uVar3;
}

