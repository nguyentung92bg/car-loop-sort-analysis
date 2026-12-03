/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RemoteSegmentKey
System_String_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RemoteSegmentKey (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_RemoteSegmentKey
   System_String_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RemoteSegmentKey
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RemoteSegmentKey_2a93d10(void)

{
  undefined *puVar1;
  
                    /* try { // try from 02b93d10 to 02c93d13 has its CatchHandler @ 02b93db4 */
  puVar1 = PTR_DAT_0607c008;
                    /* try { // try from 02b93d14 to 02c93d7f has its CatchHandler @ 02b93a6c */
  if ((bRam000000000646e5c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c008);
    bRam000000000646e5c7 = 1;
  }
  return *(undefined8 *)puVar1;
}

