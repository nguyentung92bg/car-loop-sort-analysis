/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_CompetitiveRacerScoreThreshold
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_CompetitiveRacerScoreThreshold (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_CompetitiveRacerScoreThreshold
   int32_t
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_CompetitiveRacerScoreThreshold
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_CompetitiveRacerScoreThreshold_2a948ac
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    bRam000000000646e5cf = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  uVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c(param_1);
  if ((lVar3 != 0) &&
     (lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace_2a93d50(lVar3,uVar2),
     lVar3 != 0)) {
    return *(undefined4 *)(lVar3 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

