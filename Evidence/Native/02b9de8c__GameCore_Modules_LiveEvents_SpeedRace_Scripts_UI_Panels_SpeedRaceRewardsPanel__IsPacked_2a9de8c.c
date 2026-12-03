/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$IsPacked
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__IsPacked (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$IsPacked
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__IsPacked
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__IsPacked_2a9de8c
          (undefined8 param_1,long param_2)

{
  ulong uStack_18;
  
  if ((bRam000000000646e633 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aaf0);
    FUN_028c25b8(PTR_DAT_0607aaf8);
    FUN_028c25b8(PTR_DAT_0607ab00);
    bRam000000000646e633 = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_2 + 0x10) != 0)) {
    uStack_18 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_18,*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x18),
               *(undefined8 *)PTR_DAT_0607aaf8);
    if (((uStack_18 & 0xff) != 0) && ((int)(uStack_18 >> 0x20) - 1U < 2)) {
      return 1;
    }
  }
  return 0;
}

