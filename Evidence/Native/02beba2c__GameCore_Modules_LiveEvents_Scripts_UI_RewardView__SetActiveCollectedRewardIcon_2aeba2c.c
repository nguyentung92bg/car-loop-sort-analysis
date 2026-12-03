/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$SetActiveCollectedRewardIcon
void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__SetActiveCollectedRewardIcon (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, bool isActive, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$SetActiveCollectedRewardIcon
   void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__SetActiveCollectedRewardIcon
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, bool isActive, bool withAnimation,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__SetActiveCollectedRewardIcon_2aeba2c
               (long param_1,uint param_2,ulong param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  float fVar4;
  
                    /* try { // try from 02beba38 to 02ceba5b has its CatchHandler @ 02bebdd8 */
  if ((bRam000000000646e88c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646e88c = 1;
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    lVar1 = UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x48),param_2 & 1,0);
                    /* try { // try from 02beba78 to 02ceba7b has its CatchHandler @ 02bebdc4 */
    if ((param_2 & 1) == 0) {
      return lVar1;
    }
                    /* try { // try from 02beba84 to 02ceba8f has its CatchHandler @ 02bebdbc */
    if ((*(long *)(param_1 + 0x48) != 0) &&
       (lVar1 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x48),0),
       lVar1 != 0)) {
      lVar1 = UnityEngine_Transform__SetAsLastSibling_587559c(lVar1,0);
      if ((param_3 & 1) == 0) {
        return lVar1;
      }
      if (*(long *)(param_1 + 0x48) != 0) {
                    /* try { // try from 02bebaa8 to 02cebab7 has its CatchHandler @ 02bebdb8 */
        uVar2 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x48),0);
        uVar2 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x3f800000,0x3f800000,uVar2,0);
        lVar1 = DG_Tweening_TweenSettingsExtensions__From_2d5fb18(0x40000000,uVar2,1,0,0);
                    /* try { // try from 02bebad0 to 02cebadf has its CatchHandler @ 02bebdb4 */
        uVar2 = *(undefined8 *)PTR_DAT_06071670;
        if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar1 + 0xb4) = 0x1b;
          uVar3 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar2);
          if ((uVar3 & 1) != 0) {
            fVar4 = -2.1474836e+09;
            if (*(float *)(lVar1 + 0xc0) != INFINITY) {
              fVar4 = (float)(int)*(float *)(lVar1 + 0xc0);
            }
            *(float *)(lVar1 + 0xc0) = fVar4;
          }
          *(undefined8 *)(lVar1 + 0xb8) = 0;
          thunk_FUN_028d9024((undefined8 *)(lVar1 + 0xb8),0);
        }
        return lVar1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

