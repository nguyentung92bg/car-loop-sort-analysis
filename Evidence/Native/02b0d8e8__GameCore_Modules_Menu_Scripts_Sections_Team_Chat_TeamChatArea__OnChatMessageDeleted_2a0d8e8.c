/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnChatMessageDeleted
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageDeleted (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnChatMessageDeleted
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageDeleted
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageDeleted_2a0d8e8
               (undefined1 param_1 [16],ulong param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  puVar1 = PTR_DAT_060799a0;
  if ((bRam000000000646e18f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06079700);
    FUN_028c25b8(PTR_DAT_060799b0);
    FUN_028c25b8(PTR_DAT_060799a0);
    bRam000000000646e18f = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_4);
    puVar1 = PTR_DAT_060799b0;
    if (*(long *)(param_3 + 0x30) != 0) {
      lVar10 = *(long *)(*(long *)(param_3 + 0x30) + 0x38);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079700);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar1,0);
      puVar1 = PTR_DAT_0606d8f8;
      if (lVar10 != 0) {
        lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar10,uVar7,*(undefined8 *)PTR_DAT_060799a8);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
        if ((uVar8 & 1) == 0) {
          return;
        }
        lVar10 = *(long *)(param_3 + 0x30);
        if (lVar10 != 0) {
          if ((bRam000000000646e15b & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06079710);
            FUN_028c25b8(PTR_DAT_06079718);
            FUN_028c25b8(PTR_DAT_06079638);
            FUN_028c25b8(PTR_DAT_06079640);
            bRam000000000646e15b = 1;
          }
          if (((*(long *)(lVar10 + 0x38) != 0) &&
              (iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                                 (*(long *)(lVar10 + 0x38),lVar6,*(undefined8 *)PTR_DAT_06079710),
              lVar6 != 0)) && (*(long *)(lVar6 + 0x28) != 0)) {
            UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(lVar6 + 0x28),0);
            puVar3 = PTR_DAT_06079718;
            puVar2 = PTR_DAT_06079640;
            puVar1 = PTR_DAT_0606f2f8;
            lVar5 = *(long *)(lVar10 + 0x38);
            if (lVar5 != 0) {
              iVar11 = 0;
              fVar15 = (float)param_2 + *(float *)(lVar10 + 0x30);
              while (fVar14 = (float)param_2, iVar11 < *(int *)(lVar5 + 0x18)) {
                if (iVar11 < iVar4) {
                  lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar5,iVar11,*(undefined8 *)puVar2);
                  if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0))
                  goto LAB_02b0827c;
                  fVar12 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
                  if (cRam000000000646d87f == '\0') {
                    FUN_028c25b8(puVar1);
                    cRam000000000646d87f = '\x01';
                  }
                  lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
                  param_2 = (ulong)(uint)(fVar14 + fVar15 * *(float *)(lVar9 + 0x1c));
                  UnityEngine_RectTransform__set_anchoredPosition_5872e10
                            (fVar12 + fVar15 * *(float *)(lVar9 + 0x18),param_2,lVar5,0);
                  lVar5 = *(long *)(lVar10 + 0x38);
                }
                iVar11 = iVar11 + 1;
                if (lVar5 == 0) goto LAB_02b0827c;
              }
              System_Collections_Generic_List_object___Remove_35b4ea8
                        (lVar5,lVar6,*(undefined8 *)puVar3);
              _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c
                        (lVar6,1,0);
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight_2a07214
                        (lVar10);
              lVar6 = *(long *)(lVar10 + 0x20);
              if (cRam000000000646d32b == '\0') {
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d32b = '\x01';
              }
              if (lVar6 != 0) {
                if ((bRam000000000646e193 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d8f8);
                  bRam000000000646e193 = 1;
                }
                puVar1 = PTR_DAT_0606d8f8;
                if (*(char *)(lVar6 + 0x20) != '\0') {
                  do {
                    uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                                      (lVar6,1);
                  } while ((uVar8 & 1) != 0);
                  do {
                    uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom_2a0e2d0
                                      (lVar6);
                  } while ((uVar8 & 1) != 0);
                  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers_2a0e3a8
                            (lVar6);
                  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages_2a0e440
                            (lVar6);
                }
                uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                                  (lVar6);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
                if ((uVar8 & 1) == 0) {
                  return;
                }
                lVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                                   (lVar6);
                lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                                  (lVar6);
                if (lVar5 != 0) {
                  uVar7 = *(undefined8 *)(lVar5 + 0xb8);
                  fVar15 = *(float *)(lVar6 + 0x74);
                  if (cRam000000000646e1b3 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f378);
                    cRam000000000646e1b3 = '\x01';
                  }
                  fVar12 = (float)uVar7;
                  fVar13 = (float)((ulong)uVar7 >> 0x20);
                  fVar14 = fVar12 * fVar12 + fVar13 * fVar13;
                  if (fVar15 * fVar15 < fVar14) {
                    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    fVar14 = SQRT(fVar14);
                    uVar7 = CONCAT44((fVar13 / fVar14) * fVar15,(fVar12 / fVar14) * fVar15);
                  }
                  if (lVar10 != 0) {
                    *(undefined8 *)(lVar10 + 0xb8) = uVar7;
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
            }
          }
LAB_02b0827c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

