/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$OnCardRequestAbilityUpdated
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestAbilityUpdated (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, int32_t cardRequestAbility, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$OnCardRequestAbilityUpdated
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestAbilityUpdated
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this,
   int32_t cardRequestAbility, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__OnCardRequestAbilityUpdated_2b43758
               (long param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  
  if (param_2 == 0) {
    if ((*(long *)(param_1 + 0x38) == 0) ||
       (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
       lVar1 == 0)) {
LAB_02c437b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar1,0);
    if ((uVar2 & 1) != 0) {
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_02c437b8;
      _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                (*(long *)(param_1 + 0x38),1,0);
    }
  }
  if ((((*(long *)(param_1 + 0x80) != 0) &&
       (lVar1 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x80),0), lVar1 != 0)) &&
      (lVar1 = UnityEngine_Transform__get_parent_5873b00(lVar1,0), lVar1 != 0)) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(lVar1,0), lVar1 != 0)) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 == 2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

