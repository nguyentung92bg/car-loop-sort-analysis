/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$get_SpeedRace
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__get_SpeedRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$get_SpeedRace
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__get_SpeedRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__get_SpeedRace_2a92904
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
                    /* try { // try from 02b92908 to 02c92913 has its CatchHandler @ 02b92a7c */
                    /* try { // try from 02b92918 to 02c92923 has its CatchHandler @ 02b92a78 */
  if ((bRam000000000646e5b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfa0);
    bRam000000000646e5b5 = 1;
  }
                    /* try { // try from 02b92938 to 02c9293f has its CatchHandler @ 02b92a74 */
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02b92950 to 02c9295b has its CatchHandler @ 02b92a70 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607bfa0 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else {
                    /* try { // try from 02b92974 to 02c9297f has its CatchHandler @ 02b92a9c */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607bfa0)
      {
        plVar2 = (long *)0x0;
      }
    }
  }
  return plVar2;
}

