/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$get_CollectAndWin
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_CollectAndWin (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$get_CollectAndWin
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_CollectAndWin
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

long * _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_CollectAndWin_2afd984
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
                    /* try { // try from 02bfd988 to 02cfd98b has its CatchHandler @ 02bfdaa0 */
  if ((bRam000000000646e939 & 1) == 0) {
                    /* try { // try from 02bfd9a4 to 02cfd9af has its CatchHandler @ 02bfda2c */
    FUN_028c25b8(PTR_DAT_0607d568);
    bRam000000000646e939 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                             (param_1);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02bfd9bc to 02cfd9bf has its CatchHandler @ 02bfdaa0 */
                    /* try { // try from 02bfd9c0 to 02cfd9fb has its CatchHandler @ 02bfd1c8 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d568 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_0607d568) {
      plVar2 = (long *)0x0;
    }
  }
                    /* try { // try from 02bfd9fc to 02cfd9ff has its CatchHandler @ 02bfdaa4 */
                    /* try { // try from 02bfda00 to 02cfda03 has its CatchHandler @ 02bfda8c */
  return plVar2;
}

