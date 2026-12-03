/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetParticipationReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetParticipationReward (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, bool checkElimination, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetParticipationReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetParticipationReward
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, bool checkElimination, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetParticipationReward_2a94128
          (undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  if ((((param_2 & 1) != 0) &&
      (uVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___GetParticipationReward_g__IsEliminated_121_0_2a960e0
                         (param_1), (uVar1 & 1) != 0)) ||
     (lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ParticipationRewardsCollection_2a94a88
                        (param_1), lVar2 == 0)) {
    return 0;
  }
  if ((bRam000000000646ee37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080750,0);
    bRam000000000646ee37 = 1;
  }
  if ((*(long *)(lVar2 + 0x18) != 0) &&
     (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(lVar2 + 0x18),0,*(undefined8 *)PTR_DAT_06080750), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

