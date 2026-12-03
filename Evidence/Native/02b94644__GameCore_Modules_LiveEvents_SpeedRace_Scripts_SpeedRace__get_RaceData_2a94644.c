/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceData
_GameCore_Modules_FakeRace_FakeRaceData_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceData
   _GameCore_Modules_FakeRace_FakeRaceData_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(long param_1)

{
  if ((bRam000000000646e5ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
                    /* try { // try from 02b9466c to 02c94683 has its CatchHandler @ 02b9470c */
    bRam000000000646e5ca = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x68);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b94688 to 02c94693 has its CatchHandler @ 02b94708 */
  FUN_028c284c();
}

