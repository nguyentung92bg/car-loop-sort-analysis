/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$OnSpawn
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__OnSpawn (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$OnSpawn
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__OnSpawn
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__OnSpawn_2aca2f0
               (long param_1)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != 0) {
    uStack_18 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1,0);
    uStack_14 = *(undefined4 *)(param_1 + 0x68);
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar1,&uStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

