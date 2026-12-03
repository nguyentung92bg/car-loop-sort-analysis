/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$get_TeamCoop
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_TeamCoop (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$get_TeamCoop
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_TeamCoop
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_TeamCoop_2a5eb84
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02b5eb84 to 02c5eb8b has its CatchHandler @ 02b5f360 */
                    /* try { // try from 02b5eb94 to 02c5eba3 has its CatchHandler @ 02b5f330 */
  if ((bRam000000000646e432 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e432 = 1;
  }
                    /* try { // try from 02b5ebbc to 02c5ebc3 has its CatchHandler @ 02b5f328 */
  plVar1 = (long *)(param_1 + 0xa0);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02b5ebe8 to 02c5ebef has its CatchHandler @ 02b5f320 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06075600
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02b5ec0c to 02c5ec13 has its CatchHandler @ 02b5f31c */
  return lVar2;
}

