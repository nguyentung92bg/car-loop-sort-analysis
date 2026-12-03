/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceSeenState
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceSeenState (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RaceSeenState
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceSeenState
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4 _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceSeenState_2a94c40(void)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* try { // try from 02b94c44 to 02c94c4b has its CatchHandler @ 02b94cbc */
  lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 0x24);
  }
  return uVar1;
}

