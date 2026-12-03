/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.StreakRewardSettingsConverter$$Create
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettings_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter__Create (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.StreakRewardSettingsConverter$$Create
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettings_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter__Create
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter_o*
   __this, System_Type_o* objectType, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_StreakRewardSettingsConverter__Create_2a789c8
               (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646e4f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5d0);
    bRam000000000646e4f7 = 1;
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b5d0);
    *(undefined8 *)(lVar1 + 0x10) = 0x200000002;
    System_Object___ctor_4ef61b4(lVar1,0);
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

