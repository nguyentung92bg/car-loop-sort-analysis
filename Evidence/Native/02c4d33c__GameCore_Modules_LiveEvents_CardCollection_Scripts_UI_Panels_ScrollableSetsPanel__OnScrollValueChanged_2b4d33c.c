/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$OnScrollValueChanged
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollValueChanged (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, UnityEngine_Vector2_o scrollPos, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$OnScrollValueChanged
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollValueChanged
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   UnityEngine_Vector2_o scrollPos, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollValueChanged_2b4d33c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  
  lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddlePanel_2b4c6d4
                    ();
  if ((lVar5 == 0) || (lVar5 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar5 == 0)) {
LAB_02c4d424:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar12 = (float)UnityEngine_Transform__get_position_5873c08(lVar5,0);
  if (0.0 <= fVar12) {
    if (fVar12 <= 0.0) {
      return;
    }
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LeftPanel_2b4c674
                      (param_1);
    lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LiveEvent_2b4c4b8
                      (param_1);
    iVar4 = *(int *)(param_1 + 0xa0) + -1;
    if (iVar4 == 0) {
      iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_TotalSetsCount_2b4c548
                        (param_1,0);
    }
  }
  else {
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_RightPanel_2b4c734
                      (param_1);
    lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LiveEvent_2b4c4b8
                      (param_1);
    iVar4 = *(int *)(param_1 + 0xa0);
    iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_TotalSetsCount_2b4c548
                      (param_1);
    if (iVar4 == iVar3) {
      iVar4 = 1;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xa0) + 1;
    }
  }
  if ((lVar6 == 0) ||
     (lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetSet_2b33474
                        (lVar6,iVar4,0,0), lVar5 == 0)) goto LAB_02c4d424;
  lVar8 = *(long *)(lVar5 + 0x80);
  if (lVar8 != 0) {
    if (lVar6 == 0) goto LAB_02c4d0ec;
    if (*(int *)(lVar8 + 0x30) == *(int *)(lVar6 + 0x30)) {
      return;
    }
  }
  lVar8 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0);
  if (lVar8 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar8,1,0);
    *(long *)(lVar5 + 0x80) = lVar6;
    thunk_FUN_028d9024((long *)(lVar5 + 0x80),lVar6);
    if ((bRam000000000646ec13 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8);
      bRam000000000646ec13 = 1;
    }
    puVar2 = PTR_DAT_060711c8;
    if (((*(long *)(lVar5 + 0x80) != 0) &&
        (lVar6 = *(long *)(*(long *)(lVar5 + 0x80) + 0x38), lVar6 != 0)) &&
       (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
      uVar11 = *(undefined8 *)(lVar5 + 0x20);
      uVar7 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548(lVar6,0)
      ;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar11,uVar7,0,0);
      if (*(long *)(lVar5 + 0x80) != 0) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__CreateCards_2b5224c
                  (lVar5,*(undefined8 *)(*(long *)(lVar5 + 0x80) + 0x18));
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetProgress_2b52410
                  (lVar5);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__SetReward_2b525a8
                  (lVar5);
        if ((bRam000000000646ec18 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607f540);
          FUN_028c25b8(PTR_DAT_060713b0);
          bRam000000000646ec18 = 1;
        }
        if ((*(long *)(lVar5 + 0x68) != 0) &&
           (lVar6 = *(long *)(*(long *)(lVar5 + 0x68) + 0x100), lVar6 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar6,0);
          puVar2 = PTR_DAT_0607f540;
          if (*(long *)(lVar5 + 0x68) != 0) {
            lVar6 = *(long *)(*(long *)(lVar5 + 0x68) + 0x100);
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar7,lVar5,*(undefined8 *)puVar2,0);
            if (lVar6 != 0) {
              uVar7 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar7,uVar7,0);
              lVar5 = *(long *)(lVar6 + 0x10);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar7,0);
                bRam000000000648113c = 1;
              }
              lVar6 = *(long *)(lVar5 + 0x18);
              if (lVar6 != 0) {
                lVar8 = *(long *)(lVar6 + 0x10);
                lVar10 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar8 != 0) {
                  uVar1 = *(uint *)(lVar6 + 0x18);
                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                    puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar9 = uVar7;
                    thunk_FUN_028d9024(puVar9,uVar7);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar6,uVar7,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar5 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02c4d0ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

