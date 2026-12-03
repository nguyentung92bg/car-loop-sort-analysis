/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$get_TeamCoop
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$get_TeamCoop
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646e427 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e427 = 1;
  }
  plVar1 = (long *)(param_1 + 0x70);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06075600
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

