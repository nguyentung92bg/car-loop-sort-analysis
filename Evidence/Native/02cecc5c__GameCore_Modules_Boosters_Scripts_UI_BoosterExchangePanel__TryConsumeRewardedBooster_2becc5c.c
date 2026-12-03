/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$TryConsumeRewardedBooster
bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryConsumeRewardedBooster (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$TryConsumeRewardedBooster
   bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryConsumeRewardedBooster
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, int32_t type, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__TryConsumeRewardedBooster_2becc5c
               (long param_1,int param_2)

{
  if ((bRam000000000646f12d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060823b8);
    FUN_028c25b8(PTR_DAT_06082398);
    bRam000000000646f12d = 1;
  }
  if ((*(uint *)(param_1 + 0x118) & 0xff) != 0 && *(int *)(param_1 + 0x11c) == param_2) {
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  return;
}

