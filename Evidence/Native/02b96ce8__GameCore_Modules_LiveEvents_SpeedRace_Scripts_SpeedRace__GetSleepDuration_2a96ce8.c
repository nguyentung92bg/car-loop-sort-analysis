/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetSleepDuration
float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetSleepDuration (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetSleepDuration
   float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetSleepDuration
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetSleepDuration_2a96ce8
                (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5eb & 1) == 0) {
                    /* try { // try from 02b96d14 to 02c96d6b has its CatchHandler @ 02b96d14
                       catch() { ... } // from try @ 02b96d14 with catch @ 02b96d14
                       catch() { ... } // from try @ 02b96dcc with catch @ 02b96d14
                       catch() { ... } // from try @ 02b96e90 with catch @ 02b96d14
                       catch() { ... } // from try @ 02b96ec8 with catch @ 02b96d14
                       catch() { ... } // from try @ 02b96fc4 with catch @ 02b96d14 */
    FUN_028c25b8(PTR_DAT_06074808);
    bRam000000000646e5eb = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x58) != 0)) {
    iVar2 = _GameCore_Modules_FakeRace_FakeRacersProperties__GetSleepDuration_2b8cb04
                      (*(long *)(lVar3 + 0x58),param_2,0);
    return (float)iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

