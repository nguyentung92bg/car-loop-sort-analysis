/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$CollectRewards
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__CollectRewards (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$CollectRewards
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__CollectRewards
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__CollectRewards_2ac57bc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e76a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_0607a3c0);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e76a = 1;
  }
  puVar2 = PTR_DAT_06072a10;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassUnclaimedRewardsClaimed_29436e8
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
              (*(undefined8 *)(param_1 + 0x88),0x1f7,1,0,*(undefined8 *)puVar2);
    lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                      (param_1);
    if ((lVar3 != 0) && (plVar4 = *(long **)(lVar3 + 0x28), plVar4 != (long *)0x0)) {
      plVar4 = (long *)(**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
      if (plVar4 != (long *)0x0) {
        lVar5 = *(long *)PTR_DAT_06072e18;
        lVar3 = *(long *)(lVar5 + 0x38);
        if (lVar3 == 0) {
          FUN_028afdac(lVar5);
          lVar3 = *(long *)(lVar5 + 0x38);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar3 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
                    /* WARNING: Could not recover jumptable at 0x02bc58e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x328))
                  (plVar4,**(undefined8 **)(lVar3 + 0xb8),*(undefined8 *)(*plVar4 + 0x330));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

