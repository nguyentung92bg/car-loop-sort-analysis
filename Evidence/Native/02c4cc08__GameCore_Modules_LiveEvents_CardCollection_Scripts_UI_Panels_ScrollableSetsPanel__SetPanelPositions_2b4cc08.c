/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$SetPanelPositions
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__SetPanelPositions (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$SetPanelPositions
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__SetPanelPositions
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__SetPanelPositions_2b4cc08
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  if ((bRam000000000646ebf3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f400);
    FUN_028c25b8(PTR_DAT_0607f3d8);
    bRam000000000646ebf3 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddlePanel_2b4c6d4
                    (param_1);
  if ((lVar5 != 0) &&
     (lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__get_RectTransform_2b4d4d4
                        (), lVar5 != 0)) {
    fVar6 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
    iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                      (param_1);
    iVar3 = -iVar3;
    iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                      (param_1);
    puVar2 = PTR_DAT_0607f400;
    puVar1 = PTR_DAT_0607f3d8;
    if (iVar3 <= iVar4) {
      do {
        iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                          (param_1);
        if (*(long *)(param_1 + 0x80) == 0) goto LAB_02c4cd54;
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x80),iVar4 + iVar3,*(undefined8 *)puVar1);
        if ((lVar5 == 0) ||
           (lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0), lVar5 == 0))
        goto LAB_02c4cd54;
        UnityEngine_GameObject__SetActive_5868b78(lVar5,iVar3 == 0,0);
        if ((*(long *)(param_1 + 0x80) == 0) ||
           (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x80),iVar4 + iVar3,*(undefined8 *)puVar1),
           lVar5 == 0)) goto LAB_02c4cd54;
        lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__get_RectTransform_2b4d4d4
                          ();
        if ((*(long *)(param_1 + 0x70) == 0) ||
           (fVar7 = (float)System_Lazy_float___get_Value_34b66bc
                                     (*(long *)(param_1 + 0x70),*(undefined8 *)puVar2), lVar5 == 0))
        goto LAB_02c4cd54;
        UnityEngine_RectTransform__set_anchoredPosition_5872e10
                  (fVar6 + fVar7 * (float)iVar3,0,lVar5,0);
        iVar3 = iVar3 + 1;
        iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                          (param_1);
      } while (iVar3 <= iVar4);
    }
    return;
  }
LAB_02c4cd54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

