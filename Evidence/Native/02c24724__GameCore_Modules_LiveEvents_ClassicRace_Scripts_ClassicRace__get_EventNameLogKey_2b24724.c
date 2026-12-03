/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_EventNameLogKey
System_String_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_EventNameLogKey (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_EventNameLogKey
   System_String_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_EventNameLogKey
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_EventNameLogKey_2b24724(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0607e400;
                    /* try { // try from 02c2473c to 02d2475f has its CatchHandler @ 02c25ab8 */
  if ((bRam000000000646ea96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e400);
    bRam000000000646ea96 = 1;
  }
                    /* try { // try from 02c24760 to 02d24767 has its CatchHandler @ 02c25a34 */
  return *(undefined8 *)puVar1;
}

