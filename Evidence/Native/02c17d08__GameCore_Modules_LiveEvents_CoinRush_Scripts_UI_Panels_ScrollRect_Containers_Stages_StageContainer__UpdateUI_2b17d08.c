/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$UpdateUI
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateUI (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$UpdateUI
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateUI
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateUI_2b17d08
               (long param_1)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0xa8) < *(int *)(param_1 + 0xac)) {
    bVar1 = true;
  }
  else {
    if (*(long *)(param_1 + 0x98) == 0) goto LAB_02c17da4;
    bVar1 = *(char *)(*(long *)(param_1 + 0x98) + 0x20) != '\0';
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetProgressBarState_2b19174
            (param_1,bVar1);
  if (*(int *)(param_1 + 0xa8) < *(int *)(param_1 + 0xac)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_1 + 0x98) == 0) {
LAB_02c17da4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(char *)(*(long *)(param_1 + 0x98) + 0x20) == '\0';
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescriptionFieldState_2b18de4
            (param_1,bVar1);
  uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_IsReadyToBeClaimed_2b185e8
                    (param_1);
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescription_2b18a98
            (param_1,uVar2 & 1);
  uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_IsReadyToBeClaimed_2b185e8
                    (param_1);
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate_2b18c7c
            (param_1,uVar2 & 1);
  if (*(long *)(param_1 + 0x90) != 0) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x90),0);
    lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                      (param_1);
    if ((lVar4 != 0) &&
       (uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(),
       lVar3 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,~uVar2 & 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

