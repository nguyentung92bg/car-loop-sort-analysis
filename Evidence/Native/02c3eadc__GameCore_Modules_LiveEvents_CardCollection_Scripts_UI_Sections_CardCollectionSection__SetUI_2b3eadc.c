/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$SetUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__SetUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$SetUI
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__SetUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__SetUI_2b3eadc
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 uStack_24;
  
  lVar4 = *(long *)(param_1 + 0x60);
  lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                    ();
  if (((lVar3 != 0) &&
      (lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                         (lVar3,0), lVar3 != 0)) && (lVar4 != 0)) {
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__Initialize_2b3eb24
              (lVar4,*(undefined8 *)(lVar3 + 0x20));
    puVar1 = PTR_DAT_06077350;
    if ((bRam000000000646eb7b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06077350);
      bRam000000000646eb7b = 1;
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__InitializeViewParts_2b3ee24
              (param_1);
    uVar5 = *(undefined8 *)(param_1 + 0xa8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(uVar5,0);
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                      (param_1);
    if (lVar3 != 0) {
      uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CombinedSets_2b2eb84
                        (lVar3,0);
      plVar6 = *(long **)(param_1 + 0x68);
      uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__GetFirstNonCompletedRowIndex_2b3ef88
                        (uVar5,uVar5);
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 600))(0,plVar6,uVar5,uVar2,*(undefined8 *)(*plVar6 + 0x260));
        lVar4 = *(long *)(param_1 + 0x90);
        lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                          (param_1);
        if (lVar3 != 0) {
          uStack_24 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                                (lVar3,0);
          uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
          if (lVar4 != 0) {
            TMPro_TMP_Text__SetText_5783364(lVar4,uVar5,1,0);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__CheckCardStarsNotificationObjectsState_2b3f1e0
                      (param_1);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateCompletionState_2b3f28c
                      (param_1);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

