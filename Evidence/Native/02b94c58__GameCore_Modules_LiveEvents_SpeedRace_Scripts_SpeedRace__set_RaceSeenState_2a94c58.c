/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$set_RaceSeenState
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_RaceSeenState (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$set_RaceSeenState
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_RaceSeenState
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_RaceSeenState_2a94c58
               (undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
                    /* try { // try from 02b94c64 to 02c94c6b has its CatchHandler @ 02b94cb8 */
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x24) = param_2;
                    /* try { // try from 02b94c6c to 02c94cab has its CatchHandler @ 02b94b4c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

