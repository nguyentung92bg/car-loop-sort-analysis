/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$SetProgressionFieldActiveState
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetProgressionFieldActiveState (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$SetProgressionFieldActiveState
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetProgressionFieldActiveState
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, bool
   isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__SetProgressionFieldActiveState_2a5e0c8
               (long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x40);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

