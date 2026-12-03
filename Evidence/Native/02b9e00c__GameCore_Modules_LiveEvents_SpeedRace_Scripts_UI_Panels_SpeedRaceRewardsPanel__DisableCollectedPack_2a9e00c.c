/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$DisableCollectedPack
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__DisableCollectedPack (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* view, float delay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$DisableCollectedPack
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__DisableCollectedPack
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this,
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* view, float delay,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__DisableCollectedPack_2a9e00c
               (undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607c2f0;
  if ((bRam000000000646e635 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c2f0);
    bRam000000000646e635 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_b0,0);
  uStack_80 = uStack_a8;
  uStack_88 = uStack_b0;
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_58 = param_3;
  thunk_FUN_028d9024(&uStack_58,param_3);
  uStack_68 = CONCAT44(uStack_68._4_4_,param_1);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_SpeedRaceRewardsPanel__DisableCollectedPack_d__24__30eeac4
            ((ulong)&uStack_90 | 8,&uStack_90,*(undefined8 *)puVar1);
  return;
}

