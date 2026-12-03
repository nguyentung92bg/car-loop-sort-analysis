/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToSendMessage
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToSendMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToSendMessage
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToSendMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, int32_t status,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToSendMessage_29f1f58
               (long param_1,int param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  undefined8 uVar16;
  int iVar17;
  long *plVar18;
  
                    /* try { // try from 02af1f58 to 02bf1f5b has its CatchHandler @ 02af2048 */
                    /* try { // try from 02af1f5c to 02bf1f5f has its CatchHandler @ 02af2024 */
                    /* try { // try from 02af1f60 to 02bf1f63 has its CatchHandler @ 02af201c */
                    /* try { // try from 02af1f64 to 02bf1f67 has its CatchHandler @ 02af2044 */
                    /* try { // try from 02af1f68 to 02bf1f6b has its CatchHandler @ 02af203c */
                    /* try { // try from 02af1f6c to 02bf1f6f has its CatchHandler @ 02af2038 */
                    /* catch() { ... } // from try @ 02af1da4 with catch @ 02af1f70
                       try { // try from 02af1f70 to 02bf2063 has its CatchHandler @ 02af18d0 */
  if ((bRam000000000646e094 & 1) == 0) {
                    /* catch() { ... } // from try @ 02af1c68 with catch @ 02af1f74 */
                    /* catch() { ... } // from try @ 02af1a14 with catch @ 02af1f78 */
                    /* catch() { ... } // from try @ 02af1e6c with catch @ 02af1f7c */
    FUN_028c25b8(PTR_DAT_0606e348);
                    /* catch() { ... } // from try @ 02af1e54 with catch @ 02af1f80 */
                    /* catch() { ... } // from try @ 02af1a70 with catch @ 02af1f84 */
    bRam000000000646e094 = 1;
  }
                    /* catch() { ... } // from try @ 02af1e34 with catch @ 02af1f88 */
                    /* catch() { ... } // from try @ 02af1e24 with catch @ 02af1f8c */
  uVar6 = UnityEngine_TouchScreenKeyboard__get_isSupported_58718fc(0);
                    /* catch() { ... } // from try @ 02af1e18 with catch @ 02af1f90 */
                    /* catch() { ... } // from try @ 02af1ddc with catch @ 02af1f94 */
                    /* catch() { ... } // from try @ 02af1dc8 with catch @ 02af1f98 */
  if ((param_2 != 1) || ((uVar6 & 1) == 0)) {
                    /* catch() { ... } // from try @ 02af1d40 with catch @ 02af1fac */
    lVar7 = *(long *)(param_1 + 0x60);
                    /* catch() { ... } // from try @ 02af1d24 with catch @ 02af1fb0 */
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02af1c04 with catch @ 02af1fd8 */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02af1d04 with catch @ 02af1fb4 */
                    /* catch() { ... } // from try @ 02af1cf8 with catch @ 02af1fb8 */
                    /* catch() { ... } // from try @ 02af1ce4 with catch @ 02af1fbc */
                    /* catch() { ... } // from try @ 02af1cd8 with catch @ 02af1fc0 */
                    /* catch() { ... } // from try @ 02af1ccc with catch @ 02af1fc4 */
                    /* catch() { ... } // from try @ 02af1cc0 with catch @ 02af1fc8 */
                    /* catch() { ... } // from try @ 02af1ca8 with catch @ 02af1fcc */
    lVar8 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
                    /* catch() { ... } // from try @ 02af1c4c with catch @ 02af1fd0 */
                    /* catch() { ... } // from try @ 02af1c3c with catch @ 02af1fd4 */
    if ((bRam000000000647db16 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606e348);
      FUN_028c25b8(PTR_DAT_060ca1e8);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000647db16 = 1;
    }
    uVar6 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar7 + 0x220),lVar8,0);
    if ((uVar6 & 1) != 0) {
      return;
    }
    lVar12 = *(long *)PTR_DAT_0606e300;
    if (lVar8 != 0) {
      lVar12 = lVar8;
    }
    if (lVar12 != 0) {
      uVar16 = System_String__Replace_4d39a40
                         (lVar12,*(undefined8 *)PTR_DAT_060ca1e8,
                          **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),0);
      *(undefined8 *)(lVar7 + 0x220) = uVar16;
      thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x220),uVar16);
      if (*(long *)(lVar7 + 0x100) != 0) {
        UnityEngine_TouchScreenKeyboard__set_text_5871c54
                  (*(long *)(lVar7 + 0x100),*(undefined8 *)(lVar7 + 0x220),0);
      }
      if (*(long *)(lVar7 + 0x220) != 0) {
        iVar17 = *(int *)(*(long *)(lVar7 + 0x220) + 0x10);
        if (iVar17 < *(int *)(lVar7 + 0x234)) {
          *(int *)(lVar7 + 0x238) = iVar17;
          *(int *)(lVar7 + 0x234) = iVar17;
        }
        else if (iVar17 < *(int *)(lVar7 + 0x238)) {
          *(int *)(lVar7 + 0x238) = iVar17;
        }
        *(undefined1 *)(lVar7 + 0x2eb) = 1;
        *(undefined1 *)(lVar7 + 0x2aa) = 1;
        TMPro_TMP_InputField__UpdateLabel_57738c4(lVar7);
        if ((bRam000000000647db49 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060ba178);
          bRam000000000647db49 = 1;
        }
        lVar8 = *(long *)(lVar7 + 0x1e0);
        if (lVar8 == 0) {
          return;
        }
        lVar7 = *(long *)(lVar7 + 0x220);
        lVar12 = *(long *)PTR_DAT_060ba178;
        if ((bRam0000000006472fed & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06098978);
          FUN_028c25b8(PTR_DAT_06098980);
          FUN_028c25b8(PTR_DAT_06098988);
          FUN_028c25b8(PTR_DAT_0606da70);
          bRam0000000006472fed = 1;
        }
        if ((lVar8 != 0) &&
           (lVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar8,0),
           puVar5 = PTR_DAT_06098988, puVar4 = PTR_DAT_06098978, puVar3 = PTR_DAT_0606da70,
           lVar9 != 0)) {
          if (0 < *(int *)(lVar9 + 0x18)) {
            iVar17 = 0;
            puVar1 = (undefined8 *)(lVar8 + 0x28);
            do {
              plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                          (lVar9,iVar17,*(undefined8 *)puVar5);
              lVar8 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x28);
              if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                lVar8 = FUN_028afd50(lVar8);
              }
              if (plVar10 == (long *)0x0) {
LAB_03d31604:
                plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                            (lVar9,iVar17,*(undefined8 *)puVar5);
                if (plVar10 != (long *)0x0) {
                  bVar2 = *(byte *)(*(long *)puVar4 + 0x130);
                  if ((bVar2 <= *(byte *)(*plVar10 + 0x130)) &&
                     (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar2 * 8 + -8) ==
                      *(long *)puVar4)) {
                    UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar10,0);
                    goto LAB_03d316cc;
                  }
                }
                plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                            (lVar9,iVar17,*(undefined8 *)puVar5);
                plVar18 = (long *)*puVar1;
                if (plVar18 == (long *)0x0) {
                  uVar16 = FUN_028c269c(*(undefined8 *)puVar3,1);
                  *puVar1 = uVar16;
                  thunk_FUN_028d9024(puVar1,uVar16);
                  plVar18 = (long *)*puVar1;
                }
                if (plVar18 == (long *)0x0) goto LAB_03d3171c;
                if ((lVar7 != 0) &&
                   (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar18 + 0x40)), lVar8 == 0))
                {
                  uVar16 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar16,0);
                }
                if ((int)plVar18[3] == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                plVar18[4] = lVar7;
                thunk_FUN_028d9024(plVar18 + 4,lVar7);
                if (plVar10 == (long *)0x0) goto LAB_03d3171c;
                (**(code **)(*plVar10 + 0x178))(plVar10,*puVar1,*(undefined8 *)(*plVar10 + 0x180));
              }
              else {
                lVar15 = *plVar10;
                if ((*(byte *)(lVar15 + 0x130) < *(byte *)(lVar8 + 0x130)) ||
                   (*(long *)(*(long *)(lVar15 + 200) + (ulong)*(byte *)(lVar8 + 0x130) * 8 + -8) !=
                    lVar8)) goto LAB_03d31604;
                (**(code **)(lVar15 + 0x198))(plVar10,lVar7,*(undefined8 *)(lVar15 + 0x1a0));
              }
LAB_03d316cc:
              iVar17 = iVar17 + 1;
            } while (iVar17 < *(int *)(lVar9 + 0x18));
          }
          return;
        }
LAB_03d3171c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e095 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06078e88);
    FUN_028c25b8(PTR_DAT_06078e70);
    FUN_028c25b8(PTR_DAT_06078e78);
    FUN_028c25b8(PTR_DAT_06078e90);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e095 = 1;
  }
  puVar3 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x220);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags_2d10794(uVar16,0);
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveNewLines_2d106f8(uVar16,0);
    if (lVar7 != 0) {
      lVar7 = System_String__Trim_4d3bf04(lVar7,0);
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (TMPro_TMP_InputField__set_text_5773774(*(long *)(param_1 + 0x60),lVar7,0), lVar7 != 0)) {
        if (300 < *(int *)(lVar7 + 0x10)) {
          lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
          if (lVar7 == 0) {
            return;
          }
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                             (*(undefined8 *)PTR_DAT_06078e88,*(undefined8 *)PTR_DAT_06078e90,0);
          pcVar14 = *(code **)(lVar7 + 0x18);
          uVar13 = *(undefined8 *)(lVar7 + 0x40);
          uVar11 = *(undefined8 *)(lVar7 + 0x28);
LAB_02af227c:
          (*pcVar14)(uVar13,uVar16,uVar11);
          return;
        }
        if (*(long *)(param_1 + 0x60) != 0) {
          uVar6 = System_String__IsNullOrEmpty_4d38190
                            (*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x220),0);
          puVar4 = PTR_DAT_060727c8;
          if ((uVar6 & 1) != 0) {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a5 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a5 = '\x01';
          }
          lVar7 = *(long *)puVar4;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar4;
          }
          lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
          if ((lVar7 != 0) &&
             (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078a60),
             lVar7 != 0)) {
            uVar6 = _Project_Scripts_Backend_Services_ChatService__TryConsumeMessageSendAllowance_2cabd6c
                              (lVar7,&stack0xffffffffffffffdc,0);
            if ((uVar6 & 1) == 0) {
              lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
              if (lVar7 == 0) {
                return;
              }
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                (*(undefined8 *)PTR_DAT_06078e70,*(undefined8 *)PTR_DAT_06078e78,0);
              uVar16 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
              if (lVar8 != 0) {
                uVar16 = System_String__Replace_4d39a40
                                   (lVar8,*(undefined8 *)PTR_DAT_06072560,uVar16,0);
                pcVar14 = *(code **)(lVar7 + 0x18);
                uVar13 = *(undefined8 *)(lVar7 + 0x40);
                uVar11 = *(undefined8 *)(lVar7 + 0x28);
                goto LAB_02af227c;
              }
            }
            else if (*(long *)(param_1 + 0x60) != 0) {
              _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___SendMessage_g__SendMessageAsync_41_0_29f229c
                        (param_1,*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x220));
              Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xffffffffffffffd8,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

