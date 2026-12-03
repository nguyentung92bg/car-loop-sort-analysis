/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderRewardSettings$$CreateReward
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_IStreakReward_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderRewardSettings__CreateReward (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderRewardSettings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderRewardSettings$$CreateReward
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_IStreakReward_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderRewardSettings__CreateReward
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderRewardSettings_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderRewardSettings__CreateReward_2a78744
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0607b980;
  if ((bRam000000000646e4f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b980);
    bRam000000000646e4f5 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  *(undefined8 *)(lVar2 + 0x10) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_1);
  return lVar2;
}

