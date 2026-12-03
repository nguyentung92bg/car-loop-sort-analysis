/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.RewardView$$Initialize
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_RewardView__Initialize (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState, bool isClaimed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.RewardView$$Initialize
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_RewardView__Initialize
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation,
   System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState,
   bool isClaimed, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_RewardView__Initialize_2a5de48
               (long *param_1,undefined8 param_2,uint param_3)

{
  uint in_w7;
  
  _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__Initialize_2aea45c
            (0x3f800000,param_1,param_2,param_3 & 1);
                    /* WARNING: Could not recover jumptable at 0x02b5de88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x268))(param_1,in_w7 & 1,0,*(undefined8 *)(*param_1 + 0x270));
  return;
}

