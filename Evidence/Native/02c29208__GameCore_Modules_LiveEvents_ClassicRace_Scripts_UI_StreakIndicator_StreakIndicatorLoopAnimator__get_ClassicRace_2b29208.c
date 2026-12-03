/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$get_ClassicRace
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_ClassicRace (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$get_ClassicRace
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_ClassicRace
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_ClassicRace_2b29208
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02c29208 to 02d2925b has its CatchHandler @ 02c28a84 */
                    /* catch() { ... } // from try @ 02c29000 with catch @ 02c29210 */
                    /* catch() { ... } // from try @ 02c29204 with catch @ 02c2921c */
  if ((bRam000000000646eaba & 1) == 0) {
                    /* catch() { ... } // from try @ 02c29104 with catch @ 02c29220 */
                    /* catch() { ... } // from try @ 02c291fc with catch @ 02c29224 */
                    /* catch() { ... } // from try @ 02c29130 with catch @ 02c29228 */
    FUN_028c25b8(PTR_DAT_06073f60);
                    /* catch() { ... } // from try @ 02c2911c with catch @ 02c2922c */
                    /* catch() { ... } // from try @ 02c29108 with catch @ 02c29230 */
                    /* catch() { ... } // from try @ 02c291cc with catch @ 02c29234 */
    FUN_028c25b8(PTR_DAT_06072460);
                    /* catch() { ... } // from try @ 02c291c8 with catch @ 02c29238 */
                    /* catch() { ... } // from try @ 02c291c4 with catch @ 02c2923c */
    bRam000000000646eaba = 1;
  }
                    /* catch() { ... } // from try @ 02c28dd4 with catch @ 02c29240 */
  plVar1 = (long *)(param_1 + 0x20);
  lVar2 = *plVar1;
                    /* catch() { ... } // from try @ 02c290e8 with catch @ 02c29244 */
  if (lVar2 == 0) {
                    /* try { // try from 02c2925c to 02d2925f has its CatchHandler @ 02c29280 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c29260 to 02d29287 has its CatchHandler @ 02c28a84 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06073f60
                      );
    *plVar1 = lVar2;
                    /* catch() { ... } // from try @ 02c2925c with catch @ 02c29280 */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02c29288 to 02d2929b has its CatchHandler @ 02c29350 */
  return lVar2;
}

