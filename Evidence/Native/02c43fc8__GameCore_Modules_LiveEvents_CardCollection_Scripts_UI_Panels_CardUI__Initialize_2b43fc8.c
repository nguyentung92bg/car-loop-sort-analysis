/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_String_o* cardID, bool showExtraCountField, bool hideNewBadge, bool showAsUnlocked, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$Initialize
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_String_o*
   cardID, bool showExtraCountField, bool hideNewBadge, bool showAsUnlocked, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize_2b43fc8
               (long *param_1,undefined8 param_2,ulong param_3,ulong param_4,uint param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  ulong uVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  
  if ((bRam000000000646ebce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_06074238);
    bRam000000000646ebce = 1;
  }
  if ((param_1[5] != 0) &&
     (lVar6 = System_Lazy_object___get_Value_34b5d60(param_1[5],*(undefined8 *)PTR_DAT_06074238),
     lVar6 != 0)) {
    auVar12 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                        (lVar6,param_2,0);
    *(undefined1 (*) [16])(param_1 + 0x20) = auVar12;
    thunk_FUN_028d9024(param_1 + 0x20,0);
    lVar6 = param_1[0x20];
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x1c);
      uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                        (lVar6,0);
      if (param_1[0x20] != 0) {
        uVar9 = *(undefined4 *)(param_1[0x20] + 0x18);
        uVar5 = uVar5 | param_5;
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetButton_2b49bb0
                  (param_1);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLocalStyle_2b49da0
                  (param_1,uVar9,uVar5 & 1,iVar1 == 1);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLockedState_2b49ff0
                  (param_1,uVar5 & 1,iVar1 == 1,uVar9);
        if (((param_1[0x20] != 0) && (lVar6 = *(long *)(param_1[0x20] + 0x30), lVar6 != 0)) &&
           (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
          uVar7 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548
                            (lVar6,0);
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetNameField_2b4a094
                    (param_1,uVar7,uVar5 & 1);
          if ((uVar5 & 1) != 0) {
            if (param_1[0x20] == 0) goto LAB_02c441fc;
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetIcon_2b4a164
                      (param_1,*(undefined8 *)(param_1[0x20] + 0x30));
            if (param_1[0x21] == 0) goto LAB_02c441fc;
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeSetSpecificStylizedComponents_2b4a414
                      (param_1,*(undefined8 *)(param_1[0x21] + 0x38));
            lVar6 = *param_1;
            uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071390) {
                  puVar8 = (undefined8 *)(lVar6 + (long)(*piVar11 + 3) * 0x10 + 0x138);
                  goto LAB_02c4416c;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06071390,3);
LAB_02c4416c:
            (*(code *)*puVar8)(param_1,puVar8[1]);
          }
          if (param_1[0x20] != 0) {
            uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                              (param_1[0x20],0);
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity_2b4a4f4
                      (param_1,uVar9,uVar5 & 1,iVar1 == 1);
            if (param_1[0x20] != 0) {
              _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetType_2b4a654
                        (param_1,*(undefined4 *)(param_1[0x20] + 0x1c));
              if ((param_3 & 1) == 0) {
                uVar9 = 0;
              }
              else {
                if (param_1[0x20] == 0) goto LAB_02c441fc;
                uVar9 = *(undefined4 *)(param_1[0x20] + 0x20);
              }
              _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetExtraCount_2b4a684
                        (param_1,uVar9);
              lVar6 = param_1[0x20];
              if ((bRam000000000646ebd7 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06074230);
                FUN_028c25b8(PTR_DAT_060711c8);
                FUN_028c25b8(PTR_DAT_06074250);
                bRam000000000646ebd7 = 1;
              }
              puVar4 = PTR_DAT_06074250;
              if ((param_4 & 1) == 0) {
                if (lVar6 != 0) {
                  uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074250,
                                             &stack0xffffffffffffffcc);
                  puVar2 = PTR_DAT_060711c8;
                  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)PTR_DAT_060711c8);
                  }
                  puVar3 = PTR_DAT_06074230;
                  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                     (uVar7,1,*(undefined8 *)PTR_DAT_06074230);
                  if ((uVar10 & 1) == 0) {
                    uVar5 = 0;
                  }
                  else {
                    uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&stack0xffffffffffffffc8);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar2);
                    }
                    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                      (uVar7,4,*(undefined8 *)puVar3);
                    uVar5 = uVar5 ^ 1;
                  }
                  if (param_1[0x1a] != 0) {
                    UnityEngine_GameObject__SetActive_5868b78(param_1[0x1a],uVar5 & 1,0);
                    if (*(int *)(lVar6 + 0x24) == 1) {
                      _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__AddState_2b79a9c
                                (lVar6,8,0);
                    }
                    return;
                  }
                }
              }
              else {
                lVar6 = param_1[0x1a];
                if (lVar6 != 0) {
                  if (pcRam00000000064806b0 == (code *)0x0) {
                    pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                  }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam00000000064806b0)(lVar6,0);
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
LAB_02c441fc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

