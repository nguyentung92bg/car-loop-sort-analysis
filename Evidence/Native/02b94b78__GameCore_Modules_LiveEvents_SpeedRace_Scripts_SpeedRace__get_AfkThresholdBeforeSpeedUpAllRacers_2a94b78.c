/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_AfkThresholdBeforeSpeedUpAllRacers
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_AfkThresholdBeforeSpeedUpAllRacers (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_AfkThresholdBeforeSpeedUpAllRacers
   int32_t
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_AfkThresholdBeforeSpeedUpAllRacers
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_AfkThresholdBeforeSpeedUpAllRacers_2a94b78
          (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    bRam000000000646e5d6 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar2 != 0) && (*(long *)(lVar2 + 0x58) != 0)) {
    return *(undefined4 *)(*(long *)(lVar2 + 0x58) + 0x2c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

