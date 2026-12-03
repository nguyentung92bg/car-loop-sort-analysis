/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_TotalRaceDuration
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TotalRaceDuration (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_TotalRaceDuration
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TotalRaceDuration
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TotalRaceDuration_2a94834
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5ce = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (((*(long *)(param_1 + 0x20) != 0) && (lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__GetRace_2a93d50
                        (lVar2,*(undefined4 *)(*(long *)(param_1 + 0x20) + 0x50)), lVar2 != 0)) {
    return *(undefined4 *)(lVar2 + 0x14);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

