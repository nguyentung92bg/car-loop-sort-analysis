/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$AnimateRewardObject
void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__AnimateRewardObject (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, UnityEngine_Transform_o* rewardTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$AnimateRewardObject
   void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__AnimateRewardObject
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, UnityEngine_Transform_o*
   rewardTransform, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__AnimateRewardObject_2aeae54
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_06071670;
  if ((bRam000000000646e884 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646e884 = 1;
  }
  uVar2 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x3f800000,_UNK_012b5e5c,param_2,0);
  lVar3 = DG_Tweening_TweenSettingsExtensions__From_2d5fb18(0,uVar2,1,0,0);
  uVar2 = *(undefined8 *)puVar1;
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 0x1b;
    uVar4 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar2);
    if ((uVar4 & 1) != 0) {
      fVar5 = -2.1474836e+09;
      if (*(float *)(lVar3 + 0xc0) != INFINITY) {
        fVar5 = (float)(int)*(float *)(lVar3 + 0xc0);
      }
      *(float *)(lVar3 + 0xc0) = fVar5;
    }
    *(undefined8 *)(lVar3 + 0xb8) = 0;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0xb8),0);
  }
  return lVar3;
}

