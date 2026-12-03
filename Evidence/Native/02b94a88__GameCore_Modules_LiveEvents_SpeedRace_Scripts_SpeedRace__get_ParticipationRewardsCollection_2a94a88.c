/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_ParticipationRewardsCollection
_GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ParticipationRewardsCollection (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_ParticipationRewardsCollection
   _GameCore_Modules_FakeRace_Rewards_RewardsCollection_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ParticipationRewardsCollection
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ParticipationRewardsCollection_2a94a88
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    bRam000000000646e5d3 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  uVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c(param_1);
  if (((lVar3 != 0) &&
      (lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace_2a93d50(lVar3,uVar2),
      lVar3 != 0)) && (plVar4 = *(long **)(lVar3 + 0x28), plVar4 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02b94b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

