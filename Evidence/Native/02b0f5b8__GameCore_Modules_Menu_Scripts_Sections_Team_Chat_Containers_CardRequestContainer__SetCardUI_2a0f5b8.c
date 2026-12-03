/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetCardUI
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetCardUI (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetCardUI
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetCardUI
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetCardUI_2a0f5b8
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 in_d3;
  undefined1 auVar13 [16];
  
  if ((bRam000000000646e1a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079a20);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e1a6 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ResetCardUI_2a0f948
            (param_1);
  lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_LiveEvent_2a0e768
                    (param_1);
  if (lVar3 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                      (lVar3,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x58),0);
    if (lVar3 == 0) {
      return;
    }
                    /* try { // try from 02b0f63c to 02c0f643 has its CatchHandler @ 02b0f9d0 */
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
                    /* try { // try from 02b0f654 to 02c0f65f has its CatchHandler @ 02b0fa00 */
                    /* try { // try from 02b0f668 to 02c0f687 has its CatchHandler @ 02b0f9fc */
      lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x571,
                         *(undefined8 *)(param_1 + 0x80),0,0,0,0,*(undefined8 *)PTR_DAT_06079a20);
      plVar10 = (long *)(param_1 + 0xf8);
      *plVar10 = lVar3;
      thunk_FUN_028d9024(plVar10,lVar3);
      if (*plVar10 != 0) {
        lVar3 = UnityEngine_Component__get_transform_58657bc(*plVar10,0);
                    /* try { // try from 02b0f694 to 02c0f697 has its CatchHandler @ 02b0f9c0 */
                    /* try { // try from 02b0f698 to 02c0f6af has its CatchHandler @ 02b0f9dc */
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
                    /* try { // try from 02b0f6b4 to 02c0f6bf has its CatchHandler @ 02b0f9d8 */
        if (lVar3 != 0) {
          puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02b0f6d4 to 02c0f787 has its CatchHandler @ 02b0fa04 */
          UnityEngine_Transform__set_localPosition_5873194(*puVar6,puVar6[1],puVar6[2],lVar3,0);
          if (*plVar10 != 0) {
            lVar3 = UnityEngine_Component__get_transform_58657bc(*plVar10,0);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            if (lVar3 != 0) {
              lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
              uVar11 = *(undefined4 *)(lVar7 + 0x14);
              uVar12 = 0;
              UnityEngine_Transform__set_localScale_5874388
                        (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),uVar11,lVar3,0);
              if (*plVar10 != 0) {
                plVar10 = (long *)UnityEngine_Component__get_transform_58657bc(*plVar10,0);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x80),0),
                   plVar10 != (long *)0x0)) {
                  if (*plVar10 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2bcc(plVar10);
                  }
                  UnityEngine_RectTransform__set_sizeDelta_5872f2c
                            (CONCAT44(uVar12,uVar11),in_d3,plVar10,0);
                    /* try { // try from 02b0f794 to 02c0f82b has its CatchHandler @ 02b0fa08 */
                  if ((*(long *)(param_1 + 0x38) != 0) &&
                     (plVar10 = *(long **)(param_1 + 0xf8), plVar10 != (long *)0x0)) {
                    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x58);
                    if ((bRam000000000646ebcf & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_06071390,uVar5,0,0);
                      FUN_028c25b8(PTR_DAT_06074238);
                      bRam000000000646ebcf = 1;
                    }
                    if ((plVar10[5] != 0) &&
                       (lVar3 = System_Lazy_object___get_Value_34b5d60
                                          (plVar10[5],*(undefined8 *)PTR_DAT_06074238), lVar3 != 0))
                    {
                      auVar13 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                                          (lVar3,uVar5,0);
                      *(undefined1 (*) [16])(plVar10 + 0x20) = auVar13;
                      thunk_FUN_028d9024(plVar10 + 0x20,0);
                      lVar3 = plVar10[0x20];
                      if ((lVar3 != 0) && (plVar10[0x1b] != 0)) {
                        uVar11 = *(undefined4 *)(lVar3 + 0x18);
                        iVar1 = *(int *)(lVar3 + 0x1c);
                        UnityEngine_UI_Selectable__set_interactable_5acdf48(plVar10[0x1b],0,0);
                        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLocalStyle_2b49da0
                                  (plVar10,uVar11,1,iVar1 == 1);
                        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLockedState_2b49ff0
                                  (plVar10,1,iVar1 == 1,uVar11);
                        if (((plVar10[0x20] != 0) &&
                            (lVar3 = *(long *)(plVar10[0x20] + 0x30), lVar3 != 0)) &&
                           (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
                          uVar5 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548
                                            (lVar3,0);
                          _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetNameField_2b4a094
                                    (plVar10,uVar5,1);
                          if (plVar10[0x20] != 0) {
                            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetIcon_2b4a164
                                      (plVar10,*(undefined8 *)(plVar10[0x20] + 0x30));
                            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetRarity_2b4a4f4
                                      (plVar10,uVar11,1,iVar1 == 1);
                            if (plVar10[0x20] != 0) {
                              _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetType_2b4a654
                                        (plVar10,*(undefined4 *)(plVar10[0x20] + 0x1c));
                              _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetExtraCount_2b4a684
                                        (plVar10,0);
                              if (plVar10[0x1a] != 0) {
                                UnityEngine_GameObject__SetActive_5868b78(plVar10[0x1a],0,0);
                                if (iVar1 != 1) {
                                  if (plVar10[0x21] == 0) goto LAB_02c4ab60;
                                  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeSetSpecificStylizedComponents_2b4a414
                                            (plVar10,*(undefined8 *)(plVar10[0x21] + 0x38));
                                }
                                lVar3 = *plVar10;
                                uVar8 = (ulong)*(ushort *)(lVar3 + 0x12e);
                                if (uVar8 != 0) {
                                  piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071390) {
                                      puVar4 = (undefined8 *)
                                               (lVar3 + (long)(*piVar9 + 3) * 0x10 + 0x138);
                                      goto LAB_02c4ab48;
                                    }
                                    uVar8 = uVar8 - 1;
                                    piVar9 = piVar9 + 4;
                                  } while (uVar8 != 0);
                                }
                                puVar4 = (undefined8 *)
                                         FUN_028afe54(plVar10,*(long *)PTR_DAT_06071390,3);
LAB_02c4ab48:
                    /* WARNING: Could not recover jumptable at 0x02c4ab5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(code *)*puVar4)(plVar10,puVar4[1]);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
LAB_02c4ab60:
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

