/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$AddObject
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AddObject (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* chatMessage, int32_t direction, System_Nullable_int__o index, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$AddObject
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AddObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* chatMessage, int32_t direction, System_Nullable_int__o
   index, bool withAnimation, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AddObject_2a077a0
          (long param_1,long *param_2,int param_3,ulong param_4,ulong param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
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
  if (param_2 == (long *)0x0) goto LAB_02b07cd0;
  iVar1 = (int)param_2[5];
  if (iVar1 == 0) {
    lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (lVar5 == 0) goto LAB_02b07cd0;
    uVar8 = 0x2712;
    puVar10 = (undefined8 *)PTR_DAT_060796b0;
LAB_02b07a84:
    plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (lVar5,uVar8,0,0,0,0,0,*puVar10);
  }
  else if (iVar1 == 1) {
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) == 0) goto LAB_02b07cd0;
    plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),10000,0,0,0,0,0,
                                *(undefined8 *)PTR_DAT_060796a0);
    if (plVar4 != (long *)0x0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079678);
      System_Action_object____ctor_3688f8c(lVar5,param_1,*(undefined8 *)PTR_DAT_06079680,0);
      plVar6 = plVar4 + 0x18;
      *plVar6 = lVar5;
      goto LAB_02b07a6c;
    }
  }
  else if (iVar1 == 2) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar2) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = param_2;
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_060796b8)
      {
        plVar4 = (long *)0x0;
      }
    }
    plVar4 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetRewardContainer_2a07cd4
                               (plVar4);
    if (plVar4 != (long *)0x0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079670);
      System_Action_object____ctor_3688f8c(lVar5,param_1,*(undefined8 *)PTR_DAT_06079680,0);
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
      uVar8 = 0x2711;
      puVar10 = (undefined8 *)PTR_DAT_060796a8;
      goto LAB_02b07a84;
    }
    plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (lVar5,0x271d,0,0,0,0,0,*(undefined8 *)PTR_DAT_06079698);
    if (plVar4 != (long *)0x0) {
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079668);
      System_Action_object____ctor_3688f8c(lVar5,param_1,*(undefined8 *)PTR_DAT_06079680,0);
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
    (**(code **)(*plVar4 + 0x218))(plVar4,param_2,*(undefined8 *)(*plVar4 + 0x220));
    lVar5 = plVar4[5];
    uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_RectTransform_2a06db8
                      (param_1);
    if (lVar5 != 0) {
      UnityEngine_Transform__SetParent_58745ac(lVar5,uVar8,0);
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
        uVar8 = UnityEngine_Transform__set_localScale_5874388
                          (*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                           *(undefined4 *)(lVar9 + 0x14),lVar5,0);
        bVar2 = *(byte *)(*(long *)PTR_DAT_060796c0 + 0x130);
        if (((bVar2 <= *(byte *)(*plVar4 + 0x130)) &&
            (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar2 * 8 + -8) ==
             *(long *)PTR_DAT_060796c0)) &&
           (uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__MeasureContainer_2a076a4
                              (uVar8,plVar4), (uVar7 & 1) == 0)) {
          _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(plVar4,1,0);
          return 0;
        }
        lVar5 = plVar4[5];
        uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTargetPositionY_2a073c0
                          (param_1,lVar5,param_3,param_4);
        if (lVar5 != 0) {
          UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,uVar8,lVar5,0);
          lVar5 = *(long *)(param_1 + 0x38);
          if ((param_3 == 2) || ((param_4 & 0xff) != 0)) {
            if (lVar5 != 0) {
              System_Collections_Generic_List_object___Insert_35b4640
                        (lVar5,param_4 >> 0x20,plVar4,*(undefined8 *)PTR_DAT_06079690);
LAB_02b07c8c:
              uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__SetHeight_2a07214
                                (param_1);
              if ((param_5 & 1) != 0) {
                _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AnimateChatContainer_2a07da8
                          (uVar8,plVar4);
              }
              return 1;
            }
          }
          else if (lVar5 != 0) {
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
              goto LAB_02b07c8c;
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

