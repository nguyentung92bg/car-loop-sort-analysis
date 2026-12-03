/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceInfoPanel$$get_ClassicRace
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__get_ClassicRace (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceInfoPanel$$get_ClassicRace
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__get_ClassicRace
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceInfoPanel__get_ClassicRace_2b2ba44
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646ead2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f60);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ead2 = 1;
  }
  plVar1 = (long *)(param_1 + 0x78);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c2ba98 to 02d2bac3 has its CatchHandler @ 02c2bb78 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c2bad0 to 02d2bad3 has its CatchHandler @ 02c2bb74 */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06073f60
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

