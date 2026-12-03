/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$RemoveObject
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__RemoveObject (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* container, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$RemoveObject
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__RemoveObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* container, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__RemoveObject_2a080a8
               (undefined1 param_1 [16],ulong param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((bRam000000000646e15b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079710);
    FUN_028c25b8(PTR_DAT_06079718);
    FUN_028c25b8(PTR_DAT_06079638);
    FUN_028c25b8(PTR_DAT_06079640);
    bRam000000000646e15b = 1;
  }
  if (((*(long *)(param_3 + 0x38) != 0) &&
      (iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                         (*(long *)(param_3 + 0x38),param_4,*(undefined8 *)PTR_DAT_06079710),
      param_4 != 0)) && (*(long *)(param_4 + 0x28) != 0)) {
    UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_4 + 0x28),0);
    puVar3 = PTR_DAT_06079718;
    puVar2 = PTR_DAT_06079640;
    puVar1 = PTR_DAT_0606f2f8;
    lVar5 = *(long *)(param_3 + 0x38);
    if (lVar5 != 0) {
      iVar10 = 0;
      fVar14 = (float)param_2 + *(float *)(param_3 + 0x30);
      while (fVar13 = (float)param_2, iVar10 < *(int *)(lVar5 + 0x18)) {
        if (iVar10 < iVar4) {
          lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar5,iVar10,*(undefined8 *)puVar2);
          if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0)) goto LAB_02b0827c;
          fVar11 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
          if (cRam000000000646d87f == '\0') {
            FUN_028c25b8(puVar1);
            cRam000000000646d87f = '\x01';
          }
          lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
          param_2 = (ulong)(uint)(fVar13 + fVar14 * *(float *)(lVar9 + 0x1c));
          UnityEngine_RectTransform__set_anchoredPosition_5872e10
                    (fVar11 + fVar14 * *(float *)(lVar9 + 0x18),param_2,lVar5,0);
          lVar5 = *(long *)(param_3 + 0x38);
        }
        iVar10 = iVar10 + 1;
        if (lVar5 == 0) goto LAB_02b0827c;
      }
      System_Collections_Generic_List_object___Remove_35b4ea8(lVar5,param_4,*(undefined8 *)puVar3);
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(param_4,1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight_2a07214
                (param_3);
      lVar5 = *(long *)(param_3 + 0x20);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      if (lVar5 != 0) {
        if ((bRam000000000646e193 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8);
          bRam000000000646e193 = 1;
        }
        puVar1 = PTR_DAT_0606d8f8;
        if (*(char *)(lVar5 + 0x20) != '\0') {
          do {
            uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                              (lVar5,1);
          } while ((uVar6 & 1) != 0);
          do {
            uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom_2a0e2d0
                              (lVar5);
          } while ((uVar6 & 1) != 0);
          _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers_2a0e3a8
                    (lVar5);
          _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages_2a0e440
                    (lVar5);
        }
        uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                          (lVar5);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
        if ((uVar6 & 1) == 0) {
          return;
        }
        lVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                          (lVar5);
        lVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                          (lVar5);
        if (lVar8 != 0) {
          uVar7 = *(undefined8 *)(lVar8 + 0xb8);
          fVar14 = *(float *)(lVar5 + 0x74);
          if (cRam000000000646e1b3 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f378);
            cRam000000000646e1b3 = '\x01';
          }
          fVar11 = (float)uVar7;
          fVar12 = (float)((ulong)uVar7 >> 0x20);
          fVar13 = fVar11 * fVar11 + fVar12 * fVar12;
          if (fVar14 * fVar14 < fVar13) {
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            fVar13 = SQRT(fVar13);
            uVar7 = CONCAT44((fVar12 / fVar13) * fVar14,(fVar11 / fVar13) * fVar14);
          }
          if (lVar9 != 0) {
            *(undefined8 *)(lVar9 + 0xb8) = uVar7;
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

