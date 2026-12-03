/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetProgressBarState
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetProgressBarState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetProgressBarState
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetProgressBarState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, bool isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetProgressBarState_2b19174
               (long param_1,uint param_2)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
    if (((lVar1 != 0) && (lVar1 = UnityEngine_Transform__get_parent_5873b00(lVar1,0), lVar1 != 0))
       && (lVar1 = UnityEngine_Component__get_gameObject_58657f8(lVar1,0), lVar1 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar1,param_2 & 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

