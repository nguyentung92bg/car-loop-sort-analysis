/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$get_RectTransform
UnityEngine_RectTransform_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_RectTransform (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$get_RectTransform
   UnityEngine_RectTransform_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_RectTransform
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_RectTransform_2b18410
               (undefined8 param_1)

{
  long *plVar1;
  
  if ((bRam000000000646ea35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646ea35 = 1;
  }
  plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (plVar1 != (long *)0x0) {
    if (*plVar1 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

