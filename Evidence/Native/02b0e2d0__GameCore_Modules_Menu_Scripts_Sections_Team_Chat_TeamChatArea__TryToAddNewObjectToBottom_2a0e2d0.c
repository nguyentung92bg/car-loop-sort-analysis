/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToAddNewObjectToBottom
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b07c58) */
/* WARNING: Removing unreachable block (ram,0x02b07c5c) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToAddNewObjectToBottom
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom_2a0e2d0
          (undefined1 param_1 [16],float param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 unaff_x30;
  float fVar14;
  
  if ((bRam000000000646e198 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e198 = 1;
  }
  if (*(char *)(param_3 + 0x70) == '\0') {
    return 0;
  }
  uVar12 = *(undefined8 *)(param_3 + 0x40);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(uVar12,0);
  if (*(long *)(param_3 + 0x30) == 0) {
LAB_02b0e3a4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar14 = param_2;
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetBottomPosition_2a070bc
            ();
  if (fVar14 <= param_2) {
    return 0;
  }
  if ((*(long *)(param_3 + 0x30) == 0) ||
     (lVar13 = *(long *)(param_3 + 0x28),
     uVar12 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_LastMessage_2a06eec
                        (), lVar13 == 0)) goto LAB_02b0e3a4;
  plVar8 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetNextMessage_2a0b2e8
                             (uVar12,uVar12);
  if (plVar8 == (long *)0x0) {
    return 0;
  }
  lVar13 = *(long *)(param_3 + 0x30);
  if (lVar13 == 0) goto LAB_02b0e3a4;
  if ((bRam000000000646e157 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079668);
    FUN_028c25b8(PTR_DAT_06079670);
    FUN_028c25b8(PTR_DAT_06079678);
    FUN_028c25b8(PTR_DAT_06079680);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06079688);
    FUN_028c25b8(PTR_DAT_06079690);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06079698);
    FUN_028c25b8(PTR_DAT_060796a0);
    FUN_028c25b8(PTR_DAT_060796a8);
    FUN_028c25b8(PTR_DAT_060796b0);
    FUN_028c25b8(PTR_DAT_060796b8);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060796c0);
    bRam000000000646e157 = 1;
  }
  if (plVar8 == (long *)0x0) goto LAB_02b07cd0;
  iVar1 = (int)plVar8[5];
  if (iVar1 == 0) {
    lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (lVar5 == 0) goto LAB_02b07cd0;
    uVar12 = 0x2712;
    puVar10 = (undefined8 *)PTR_DAT_060796b0;
LAB_02b07a84:
    plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (lVar5,uVar12,0,0,0,0,0,*puVar10,unaff_x30);
  }
  else if (iVar1 == 1) {
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) == 0) goto LAB_02b07cd0;
    plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),10000,0,0,0,0,0,
                                *(undefined8 *)PTR_DAT_060796a0,unaff_x30);
    if (plVar4 != (long *)0x0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079678);
      System_Action_object____ctor_3688f8c(lVar5,lVar13,*(undefined8 *)PTR_DAT_06079680,0);
      plVar6 = plVar4 + 0x18;
      *plVar6 = lVar5;
      goto LAB_02b07a6c;
    }
  }
  else if (iVar1 == 2) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
    if (*(byte *)(*plVar8 + 0x130) < bVar2) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = plVar8;
      if (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_060796b8)
      {
        plVar4 = (long *)0x0;
      }
    }
    plVar4 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetRewardContainer_2a07cd4
                               (plVar4);
    if (plVar4 != (long *)0x0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079670);
      System_Action_object____ctor_3688f8c(lVar5,lVar13,*(undefined8 *)PTR_DAT_06079680,0);
      plVar6 = plVar4 + 9;
      *plVar6 = lVar5;
LAB_02b07a6c:
      thunk_FUN_028d9024(plVar6,lVar5);
    }
  }
  else {
    lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (lVar5 == 0) goto LAB_02b07cd0;
    if (iVar1 != 10) {
      uVar12 = 0x2711;
      puVar10 = (undefined8 *)PTR_DAT_060796a8;
      goto LAB_02b07a84;
    }
    plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (lVar5,0x271d,0,0,0,0,0,*(undefined8 *)PTR_DAT_06079698,unaff_x30);
    if (plVar4 != (long *)0x0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079668);
      System_Action_object____ctor_3688f8c(lVar5,lVar13,*(undefined8 *)PTR_DAT_06079680,0);
      plVar6 = plVar4 + 0x20;
      plVar4[0x20] = lVar5;
      goto LAB_02b07a6c;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(plVar4,0);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x218))(plVar4,plVar8,*(undefined8 *)(*plVar4 + 0x220));
    lVar5 = plVar4[5];
    uVar12 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_RectTransform_2a06db8
                       (lVar13);
    if (lVar5 != 0) {
      UnityEngine_Transform__SetParent_58745ac(lVar5,uVar12,0);
      lVar5 = plVar4[5];
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionZ_2d11d6c(0,lVar5,0);
      lVar5 = plVar4[5];
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      if (lVar5 != 0) {
        lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uVar12 = UnityEngine_Transform__set_localScale_5874388
                           (*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                            *(undefined4 *)(lVar9 + 0x14),lVar5,0);
        bVar2 = *(byte *)(*(long *)PTR_DAT_060796c0 + 0x130);
        if (((bVar2 <= *(byte *)(*plVar4 + 0x130)) &&
            (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar2 * 8 + -8) ==
             *(long *)PTR_DAT_060796c0)) &&
           (uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__MeasureContainer_2a076a4
                              (uVar12,plVar4), (uVar7 & 1) == 0)) {
          _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(plVar4,1,0);
          return 0;
        }
        lVar5 = plVar4[5];
        uVar12 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTargetPositionY_2a073c0
                           (lVar13,lVar5,1,0);
        if (lVar5 != 0) {
          UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,uVar12,lVar5,0);
          lVar5 = *(long *)(lVar13 + 0x38);
          if (lVar5 != 0) {
            lVar9 = *(long *)(lVar5 + 0x10);
            lVar11 = *(long *)PTR_DAT_06079688;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar3 = *(uint *)(lVar5 + 0x18);
              if (uVar3 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar3 + 1;
                puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar3 * 8 + 0x20);
                *puVar10 = plVar4;
                thunk_FUN_028d9024(puVar10,plVar4);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar5,plVar4,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              uVar12 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight_2a07214
                                 (lVar13);
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AnimateChatContainer_2a07da8
                        (uVar12,plVar4);
              return 1;
            }
          }
        }
      }
    }
  }
LAB_02b07cd0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

