/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToAddNewObjectToTop
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b07bfc) */
/* WARNING: Removing unreachable block (ram,0x02b07c04) */
/* WARNING: Removing unreachable block (ram,0x02b07c08) */
/* WARNING: Removing unreachable block (ram,0x02b07c28) */
/* WARNING: Removing unreachable block (ram,0x02b07c78) */
/* WARNING: Removing unreachable block (ram,0x02b07c38) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToAddNewObjectToTop
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool withAnimation,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
          (undefined1 param_1 [16],float param_2,long param_3,ulong param_4)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 unaff_x30;
  float fVar12;
  
  if ((bRam000000000646e197 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e197 = 1;
  }
  if (*(char *)(param_3 + 0x70) == '\0') {
    return 0;
  }
  uVar10 = *(undefined8 *)(param_3 + 0x40);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar10,0);
  if (*(long *)(param_3 + 0x30) == 0) {
LAB_02b0dd30:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar12 = param_2;
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTopPosition_2a06f74
            ();
  if (param_2 <= fVar12) {
    return 0;
  }
  if (*(long *)(param_3 + 0x30) == 0) goto LAB_02b0dd30;
  lVar11 = *(long *)(param_3 + 0x28);
  uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_FirstMessage_2a06e60
                     ();
  if (lVar11 == 0) goto LAB_02b0dd30;
  plVar7 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessage_2a0b4c8
                             (lVar11,uVar10);
  if (plVar7 == (long *)0x0) {
    return 0;
  }
  lVar11 = *(long *)(param_3 + 0x30);
  if (lVar11 == 0) goto LAB_02b0dd30;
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
  if (plVar7 == (long *)0x0) goto LAB_02b07cd0;
  iVar1 = (int)plVar7[5];
  if (iVar1 == 0) {
    lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (lVar4 == 0) goto LAB_02b07cd0;
    uVar10 = 0x2712;
    puVar8 = (undefined8 *)PTR_DAT_060796b0;
LAB_02b07a84:
    plVar3 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (lVar4,uVar10,0,0,0,0,0,*puVar8,unaff_x30);
  }
  else if (iVar1 == 1) {
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) == 0) goto LAB_02b07cd0;
    plVar3 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),10000,0,0,0,0,0,
                                *(undefined8 *)PTR_DAT_060796a0,unaff_x30);
    if (plVar3 != (long *)0x0) {
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079678);
      System_Action_object____ctor_3688f8c(lVar4,lVar11,*(undefined8 *)PTR_DAT_06079680,0);
      plVar5 = plVar3 + 0x18;
      *plVar5 = lVar4;
      goto LAB_02b07a6c;
    }
  }
  else if (iVar1 == 2) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
    if (*(byte *)(*plVar7 + 0x130) < bVar2) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = plVar7;
      if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_060796b8)
      {
        plVar3 = (long *)0x0;
      }
    }
    plVar3 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetRewardContainer_2a07cd4
                               (plVar3);
    if (plVar3 != (long *)0x0) {
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079670);
      System_Action_object____ctor_3688f8c(lVar4,lVar11,*(undefined8 *)PTR_DAT_06079680,0);
      plVar5 = plVar3 + 9;
      *plVar5 = lVar4;
LAB_02b07a6c:
      thunk_FUN_028d9024(plVar5,lVar4);
    }
  }
  else {
    lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (lVar4 == 0) goto LAB_02b07cd0;
    if (iVar1 != 10) {
      uVar10 = 0x2711;
      puVar8 = (undefined8 *)PTR_DAT_060796a8;
      goto LAB_02b07a84;
    }
    plVar3 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (lVar4,0x271d,0,0,0,0,0,*(undefined8 *)PTR_DAT_06079698,unaff_x30);
    if (plVar3 != (long *)0x0) {
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079668);
      System_Action_object____ctor_3688f8c(lVar4,lVar11,*(undefined8 *)PTR_DAT_06079680,0);
      plVar5 = plVar3 + 0x20;
      plVar3[0x20] = lVar4;
      goto LAB_02b07a6c;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(plVar3,0);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x218))(plVar3,plVar7,*(undefined8 *)(*plVar3 + 0x220));
    lVar4 = plVar3[5];
    uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_RectTransform_2a06db8
                       (lVar11);
    if (lVar4 != 0) {
      UnityEngine_Transform__SetParent_58745ac(lVar4,uVar10,0);
      lVar4 = plVar3[5];
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionZ_2d11d6c(0,lVar4,0);
      lVar4 = plVar3[5];
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      if (lVar4 != 0) {
        lVar9 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uVar10 = UnityEngine_Transform__set_localScale_5874388
                           (*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                            *(undefined4 *)(lVar9 + 0x14),lVar4,0);
        bVar2 = *(byte *)(*(long *)PTR_DAT_060796c0 + 0x130);
        if (((bVar2 <= *(byte *)(*plVar3 + 0x130)) &&
            (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar2 * 8 + -8) ==
             *(long *)PTR_DAT_060796c0)) &&
           (uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__MeasureContainer_2a076a4
                              (uVar10,plVar3), (uVar6 & 1) == 0)) {
          _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(plVar3,1,0);
          return 0;
        }
        lVar4 = plVar3[5];
        uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTargetPositionY_2a073c0
                           (lVar11,lVar4,2,0);
        if (lVar4 != 0) {
          UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,uVar10,lVar4,0);
          if (*(long *)(lVar11 + 0x38) != 0) {
            System_Collections_Generic_List_object___Insert_35b4640
                      (*(long *)(lVar11 + 0x38),0,plVar3,*(undefined8 *)PTR_DAT_06079690);
            uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight_2a07214
                               (lVar11);
            if ((param_4 & 1) != 0) {
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AnimateChatContainer_2a07da8
                        (uVar10,plVar3);
            }
            return 1;
          }
        }
      }
    }
  }
LAB_02b07cd0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

