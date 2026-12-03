/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetDifficultyMultiplier
float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetDifficultyMultiplier (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetDifficultyMultiplier
   float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetDifficultyMultiplier
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetDifficultyMultiplier_2a96d60
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06074808;
                    /* try { // try from 02b96d6c to 02c96d8b has its CatchHandler @ 02b96e94 */
  if ((bRam000000000646e5ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
                    /* try { // try from 02b96d94 to 02c96dcb has its CatchHandler @ 02b96e98 */
    bRam000000000646e5ec = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (((lVar2 != 0) && (param_2 != 0)) && (*(long *)(lVar2 + 0x58) != 0)) {
    lVar2 = _GameCore_Modules_FakeRace_FakeRacersProperties__GetRacerProperties_2b8c940
                      (*(long *)(lVar2 + 0x58),*(undefined4 *)(param_2 + 0x48),0);
                    /* try { // try from 02b96dcc to 02c96e83 has its CatchHandler @ 02b96d14 */
    if (lVar2 != 0) {
      return *(undefined4 *)(lVar2 + 0x14);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

