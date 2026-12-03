/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$ResetPanel
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__ResetPanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$ResetPanel
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__ResetPanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__ResetPanel_2b4cb28
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam000000000646ebee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ebee = 1;
  }
  lVar6 = *(long *)(param_1 + 0x90);
  if (lVar6 != 0) {
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar6,0);
    UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,lVar6,0);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    *(undefined8 *)(param_1 + 0x78) = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddlePanel_2b4c6d4
                      (param_1);
    puVar1 = PTR_DAT_060711c8;
    if (lVar6 != 0) {
      uVar5 = UnityEngine_Component__get_transform_58657bc(lVar6,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionX_2d11c54(0,uVar5,0);
      if ((bRam000000000646ebf3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607f400);
        FUN_028c25b8(PTR_DAT_0607f3d8);
        bRam000000000646ebf3 = 1;
      }
      lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddlePanel_2b4c6d4
                        (param_1);
      if ((lVar6 != 0) &&
         (lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__get_RectTransform_2b4d4d4
                            (), lVar6 != 0)) {
        fVar7 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar6,0);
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
            lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x80),iVar4 + iVar3,*(undefined8 *)puVar1);
            if ((lVar6 == 0) ||
               (lVar6 = UnityEngine_Component__get_gameObject_58657f8(lVar6,0), lVar6 == 0))
            goto LAB_02c4cd54;
            UnityEngine_GameObject__SetActive_5868b78(lVar6,iVar3 == 0,0);
            if ((*(long *)(param_1 + 0x80) == 0) ||
               (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (*(long *)(param_1 + 0x80),iVar4 + iVar3,*(undefined8 *)puVar1),
               lVar6 == 0)) goto LAB_02c4cd54;
            lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__get_RectTransform_2b4d4d4
                              ();
            if ((*(long *)(param_1 + 0x70) == 0) ||
               (fVar8 = (float)System_Lazy_float___get_Value_34b66bc
                                         (*(long *)(param_1 + 0x70),*(undefined8 *)puVar2),
               lVar6 == 0)) goto LAB_02c4cd54;
            UnityEngine_RectTransform__set_anchoredPosition_5872e10
                      (fVar7 + fVar8 * (float)iVar3,0,lVar6,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

