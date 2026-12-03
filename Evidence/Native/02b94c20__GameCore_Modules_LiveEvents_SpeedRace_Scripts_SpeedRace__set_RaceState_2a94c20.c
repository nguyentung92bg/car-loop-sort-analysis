/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$set_RaceState
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_RaceState (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$set_RaceState
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_RaceState
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_RaceState_2a94c20
               (undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
  if (lVar1 != 0) {
                    /* try { // try from 02b94c30 to 02c94c37 has its CatchHandler @ 02b94cc0 */
    *(undefined4 *)(lVar1 + 0x20) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

