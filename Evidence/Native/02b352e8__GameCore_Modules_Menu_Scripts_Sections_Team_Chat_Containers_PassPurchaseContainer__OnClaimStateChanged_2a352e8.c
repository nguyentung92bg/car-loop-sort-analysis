/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$OnClaimStateChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__OnClaimStateChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this, bool isClaimable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$OnClaimStateChanged
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__OnClaimStateChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this,
   bool isClaimable, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__OnClaimStateChanged_2a352e8
               (long param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetActiveRewardText_2a35318
            (param_1,param_2 & 1);
  if ((bRam000000000646e2a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a3b0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e2a1 = 1;
  }
  if ((*(long *)(param_1 + 0x80) != 0) &&
     (lVar4 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x80),0),
     lVar4 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar4,~param_2 & 1,0);
    if ((~param_2 & 1) == 0) {
      return;
    }
    lVar4 = *(long *)(param_1 + 0x78);
    plVar5 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_SeasonalPass_2a34edc
                               (param_1);
    if (plVar5 != (long *)0x0) {
      iVar3 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
      if (iVar3 == 2) {
        lVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_SeasonalPass_2a34edc
                          (param_1);
        if (lVar6 == 0) goto LAB_02b354fc;
        iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                          (lVar6,0);
        bVar2 = iVar3 == 0;
      }
      else {
        bVar2 = false;
      }
      if (lVar4 != 0) {
        UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar4,bVar2,0);
        lVar4 = *(long *)(param_1 + 0x78);
        if (lVar4 != 0) {
          if (*(char *)(lVar4 + 0xd8) == '\0') {
            return;
          }
          if (*(long *)(lVar4 + 0x100) != 0) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638
                      (*(long *)(lVar4 + 0x100),0);
            if (*(long *)(param_1 + 0x78) != 0) {
              lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x100);
              uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
              UnityEngine_Events_UnityAction___ctor_587b6fc
                        (uVar7,param_1,*(undefined8 *)PTR_DAT_0607a3b0,0);
              if (lVar4 != 0) {
                uVar7 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar7,uVar7,0);
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if ((bRam000000000648113c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_060e05e0,uVar7,0);
                  bRam000000000648113c = 1;
                }
                lVar6 = *(long *)(lVar4 + 0x18);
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
                                 *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
                      ;
                    }
                    *(undefined1 *)(lVar4 + 0x28) = 1;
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
  }
LAB_02b354fc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

