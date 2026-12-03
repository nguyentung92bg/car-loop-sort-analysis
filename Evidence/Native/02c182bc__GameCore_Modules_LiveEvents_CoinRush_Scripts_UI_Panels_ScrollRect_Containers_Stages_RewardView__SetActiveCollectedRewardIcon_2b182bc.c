/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.RewardView$$SetActiveCollectedRewardIcon
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__SetActiveCollectedRewardIcon (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView_o* __this, bool isActive, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.RewardView$$SetActiveCollectedRewardIcon
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__SetActiveCollectedRewardIcon
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView_o*
   __this, bool isActive, bool withAnimation, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__SetActiveCollectedRewardIcon_2b182bc
               (long param_1,uint param_2,uint param_3)

{
  long lVar1;
  
  _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__SetActiveCollectedRewardIcon_2aeba2c
            (param_1,param_2 & 1,param_3 & 1,0);
  if ((*(long *)(param_1 + 0xb0) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xb0),0), lVar1 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,~param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

