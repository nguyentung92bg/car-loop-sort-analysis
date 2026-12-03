/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicatorSlice$$PlayBackgroundTransition
DG_Tweening_Sequence_o* _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__PlayBackgroundTransition (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice_o* __this, UnityEngine_Color_o targetColor, float targetScale, float duration, float scaleDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicatorSlice$$PlayBackgroundTransition
   DG_Tweening_Sequence_o*
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__PlayBackgroundTransition
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice_o* __this,
   UnityEngine_Color_o targetColor, float targetScale, float duration, float scaleDuration, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__PlayBackgroundTransition_2b82ee0
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606ff70;
                    /* try { // try from 02c82ee4 to 02d82eef has its CatchHandler @ 02c82f10 */
                    /* try { // try from 02c82f08 to 02d82f0b has its CatchHandler @ 02c82f3c */
                    /* try { // try from 02c82f0c to 02d82f0f has its CatchHandler @ 02c82f38 */
                    /* catch() { ... } // from try @ 02c82ee4 with catch @ 02c82f10
                       try { // try from 02c82f10 to 02d82f63 has its CatchHandler @ 02c829e0 */
                    /* catch() { ... } // from try @ 02c82ecc with catch @ 02c82f14 */
                    /* catch() { ... } // from try @ 02c82ac8 with catch @ 02c82f18 */
                    /* catch() { ... } // from try @ 02c82eac with catch @ 02c82f1c */
                    /* catch() { ... } // from try @ 02c82e94 with catch @ 02c82f20 */
                    /* catch() { ... } // from try @ 02c82c78 with catch @ 02c82f24 */
                    /* catch() { ... } // from try @ 02c82ae8 with catch @ 02c82f28 */
  if ((bRam000000000646edce & 1) == 0) {
                    /* catch() { ... } // from try @ 02c82acc with catch @ 02c82f2c */
                    /* catch() { ... } // from try @ 02c82c80 with catch @ 02c82f30 */
                    /* catch() { ... } // from try @ 02c82c60 with catch @ 02c82f34 */
    FUN_028c25b8(PTR_DAT_0606ff70);
                    /* catch() { ... } // from try @ 02c82f0c with catch @ 02c82f38 */
                    /* catch() { ... } // from try @ 02c82f08 with catch @ 02c82f3c */
                    /* catch() { ... } // from try @ 02c82a9c with catch @ 02c82f40 */
    FUN_028c25b8(PTR_DAT_060702a0);
                    /* catch() { ... } // from try @ 02c82b08 with catch @ 02c82f44 */
                    /* catch() { ... } // from try @ 02c82ca0 with catch @ 02c82f48 */
    bRam000000000646edce = 1;
  }
  puVar2 = PTR_DAT_060702a0;
                    /* catch() { ... } // from try @ 02c82bc8 with catch @ 02c82f4c
                       catch() { ... } // from try @ 02c82d60 with catch @ 02c82f4c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c82f64 to 02d82f7b has its CatchHandler @ 02c83058 */
  uVar3 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
                    /* try { // try from 02c82f7c to 02d83047 has its CatchHandler @ 02c829e0 */
  uVar4 = DG_Tweening_DOTweenModuleUI__DOColor_28ad09c
                    (param_1,param_2,param_3,param_4,param_6,*(undefined8 *)(param_8 + 0x20),0);
  uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar4,6,*(undefined8 *)puVar2);
  DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar3,uVar4,0);
  uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                    (param_5,param_7,*(undefined8 *)(param_8 + 0x28),0);
  DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0((float)param_6 * 0.5,uVar3,uVar4,0);
  return uVar3;
}

