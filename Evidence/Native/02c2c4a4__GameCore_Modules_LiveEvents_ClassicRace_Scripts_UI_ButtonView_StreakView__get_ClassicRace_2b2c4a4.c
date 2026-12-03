/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.StreakView$$get_ClassicRace
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.ButtonView.StreakView$$get_ClassicRace
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_ButtonView_StreakView__get_ClassicRace_2b2c4a4
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
                    /* try { // try from 02c2c4b0 to 02d2c4b3 has its CatchHandler @ 02c2c4dc */
                    /* try { // try from 02c2c4b4 to 02d2c4eb has its CatchHandler @ 02c2bcac */
  if ((bRam000000000646eadd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d558);
    bRam000000000646eadd = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
                    /* catch() { ... } // from try @ 02c2c4b0 with catch @ 02c2c4dc */
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02c2c4ec to 02d2c4f3 has its CatchHandler @ 02c2c508 */
                    /* try { // try from 02c2c4f4 to 02d2c4ff has its CatchHandler @ 02c2bcac */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d558 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
                    /* try { // try from 02c2c500 to 02d2c507 has its CatchHandler @ 02c2c508 */
      plVar2 = (long *)0x0;
    }
    else {
                    /* catch() { ... } // from try @ 02c2c308 with catch @ 02c2c508
                       catch() { ... } // from try @ 02c2c394 with catch @ 02c2c508
                       catch() { ... } // from try @ 02c2c470 with catch @ 02c2c508
                       catch() { ... } // from try @ 02c2c4ec with catch @ 02c2c508
                       catch() { ... } // from try @ 02c2c500 with catch @ 02c2c508 */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d558)
      {
        plVar2 = (long *)0x0;
      }
    }
  }
  return plVar2;
}

