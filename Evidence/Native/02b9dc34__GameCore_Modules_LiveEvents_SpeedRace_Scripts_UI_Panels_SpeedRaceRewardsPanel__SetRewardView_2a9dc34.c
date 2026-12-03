/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$SetRewardView
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__SetRewardView (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* rewardView, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, System_String_o* description, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$SetRewardView
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__SetRewardView
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this,
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* rewardView,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, System_String_o* description, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__SetRewardView_2a9dc34
               (undefined8 param_1,long *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  if ((bRam000000000646e630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
    bRam000000000646e630 = 1;
  }
  if (param_3 == 0) {
    bVar4 = false;
  }
  else {
    if (*(long *)(param_3 + 0x18) == 0) goto LAB_02b9dcfc;
    bVar4 = 0 < *(int *)(*(long *)(param_3 + 0x18) + 0x18);
  }
  if ((param_2 != (long *)0x0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_2,0), lVar3 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,bVar4,0);
    if (bVar4 != false) {
      (**(code **)(*param_2 + 0x1f8))
                (_UNK_012b5f30,param_2,param_3,1,0,0,0,0,*(undefined8 *)(*param_2 + 0x200));
    }
    uVar1 = System_String__IsNullOrEmpty_4d38190(param_4,0);
    if ((param_2[0x14] != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_2[0x14],0), lVar3 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,(uVar1 ^ 1) & 1,0);
      if ((uVar1 & 1) != 0) {
        return;
      }
      plVar2 = (long *)param_2[0x14];
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b99fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x558))(plVar2,param_4,*(undefined8 *)(*plVar2 + 0x560));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02b9dcfc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

