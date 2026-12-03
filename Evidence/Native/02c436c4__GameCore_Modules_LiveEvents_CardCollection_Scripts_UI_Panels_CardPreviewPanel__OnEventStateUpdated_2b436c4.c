/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$OnEventStateUpdated
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnEventStateUpdated (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$OnEventStateUpdated
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnEventStateUpdated
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this,
   int32_t state, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnEventStateUpdated_2b436c4
               (long param_1,int param_2)

{
  long lVar1;
  
  if (param_2 == 2) {
    return;
  }
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0), lVar1 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar1,0,0);
    if ((((*(long *)(param_1 + 0x80) != 0) &&
         (lVar1 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x80),0), lVar1 != 0))
        && (lVar1 = UnityEngine_Transform__get_parent_5873b00(lVar1,0), lVar1 != 0)) &&
       (lVar1 = UnityEngine_Component__get_gameObject_58657f8(lVar1,0), lVar1 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar1,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

