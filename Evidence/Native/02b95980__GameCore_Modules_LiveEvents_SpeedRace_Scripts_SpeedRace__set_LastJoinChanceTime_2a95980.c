/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$set_LastJoinChanceTime
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_LastJoinChanceTime (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int64_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$set_LastJoinChanceTime
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_LastJoinChanceTime
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int64_t value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__set_LastJoinChanceTime_2a95980
               (long param_1,undefined8 param_2)

{
  if ((bRam000000000646e5e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5e2 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x60) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

