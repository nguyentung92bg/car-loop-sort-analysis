/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_LastJoinChanceTime
int64_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_LastJoinChanceTime
   int64_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime_2a95938
          (long param_1)

{
  if ((bRam000000000646e5e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5e1 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x60);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

