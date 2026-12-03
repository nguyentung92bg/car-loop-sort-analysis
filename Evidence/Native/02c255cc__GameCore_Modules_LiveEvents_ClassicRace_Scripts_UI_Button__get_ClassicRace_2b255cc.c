/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$get_ClassicRace
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$get_ClassicRace
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
    */

long _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646eaa7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f60);
                    /* try { // try from 02c255f8 to 02d255ff has its CatchHandler @ 02c256e8 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eaa7 = 1;
  }
  plVar1 = (long *)(param_1 + 0xb0);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c2560c to 02d25617 has its CatchHandler @ 02c256d8 */
                    /* try { // try from 02c2561c to 02d25623 has its CatchHandler @ 02c256c8 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c25630 to 02d2563b has its CatchHandler @ 02c256cc */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06073f60
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02c25648 to 02d25657 has its CatchHandler @ 02c256e4 */
  return lVar2;
}

