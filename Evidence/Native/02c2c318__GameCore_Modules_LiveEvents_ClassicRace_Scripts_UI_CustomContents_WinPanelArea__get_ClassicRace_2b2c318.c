/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.CustomContents.WinPanelArea$$get_ClassicRace
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__get_ClassicRace (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.CustomContents.WinPanelArea$$get_ClassicRace
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__get_ClassicRace
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_CustomContents_WinPanelArea__get_ClassicRace_2b2c318
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646eada & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f60);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eada = 1;
  }
  plVar1 = (long *)(param_1 + 0x40);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c2c368 to 02d2c36f has its CatchHandler @ 02c2c420 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c2c370 to 02d2c373 has its CatchHandler @ 02c2c418 */
                    /* try { // try from 02c2c374 to 02d2c377 has its CatchHandler @ 02c2c414 */
                    /* try { // try from 02c2c378 to 02d2c37b has its CatchHandler @ 02c2c40c */
                    /* try { // try from 02c2c37c to 02d2c383 has its CatchHandler @ 02c2c408 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06073f60
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02c2c394 to 02d2c3e3 has its CatchHandler @ 02c2c508 */
  return lVar2;
}

