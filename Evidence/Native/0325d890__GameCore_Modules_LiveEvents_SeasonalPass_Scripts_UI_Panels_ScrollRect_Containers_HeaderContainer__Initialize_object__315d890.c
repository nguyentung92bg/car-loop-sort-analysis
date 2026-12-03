/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.HeaderContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_315D890* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.HeaderContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_315D890* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer__Initialize_object__315d890
               (long param_1,undefined8 param_2,long *param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607cff8);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060713b0);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607cff8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607cff8))
    {
      if ((*(byte *)(*(long *)(*(long *)(param_4 + 0x38) + 8) + 0x135) & 1) == 0) {
        FUN_028afd50();
      }
      lVar6 = thunk_FUN_0287a350();
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_HeaderContainer___c__DisplayClass22_0_object____ctor_414078c
                (lVar6,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
      *(long *)(param_1 + 0x28) = (long)param_3;
      thunk_FUN_028d9024((long *)(param_1 + 0x28),param_3);
      if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) &&
         (lVar7 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                             *(undefined8 *)PTR_DAT_06074708), lVar6 != 0)) {
        plVar15 = (long *)(lVar6 + 0x10);
        *plVar15 = lVar7;
        thunk_FUN_028d9024(plVar15,lVar7);
        if ((*(long *)(param_1 + 0x38) != 0) &&
           (lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100), lVar7 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
          if (*plVar15 != 0) {
            iVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                              (*plVar15,0);
            puVar4 = PTR_DAT_060e5660;
            plVar15 = *(long **)(param_1 + 0x38);
            if (plVar15 != (long *)0x0) {
              if (iVar5 == 0) {
                if ((bRam0000000006484227 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606f240,0,0);
                  FUN_028c25b8(PTR_DAT_0606d8f8);
                  FUN_028c25b8(PTR_DAT_060e5660);
                  bRam0000000006484227 = 1;
                }
                uVar9 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                                  (plVar15 + 0x1b,0,*(undefined8 *)puVar4);
                puVar4 = PTR_DAT_0606f240;
                if ((uVar9 & 1) == 0) {
                  return;
                }
                if ((char)plVar15[0x1b] == '\0') {
                  if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar8 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                  puVar3 = PTR_DAT_0606d8f8;
                  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
                  }
                  uVar9 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
                  if ((uVar9 & 1) != 0) {
                    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    lVar6 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                    if (lVar6 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    uVar14 = *(undefined8 *)(lVar6 + 0x40);
                    uVar8 = UnityEngine_Component__get_gameObject_58657f8(plVar15,0);
                    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar3);
                    }
                    uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar14,uVar8,0);
                    if ((uVar9 & 1) != 0) {
                      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      lVar6 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                      if (lVar6 == 0) goto LAB_05bce0b4;
                      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar6,0,0)
                      ;
                    }
                  }
                }
                uVar9 = (**(code **)(*plVar15 + 0x2b8))(plVar15,*(undefined8 *)(*plVar15 + 0x2c0));
                if ((uVar9 & 1) == 0) {
                  uVar10 = 4;
                }
                else if (*(char *)((long)plVar15 + 0xf1) == '\0') {
                  if (*(char *)((long)plVar15 + 0xf2) == '\0') {
                    uVar10 = (undefined1)plVar15[0x1e];
                  }
                  else {
                    uVar10 = 3;
                  }
                }
                else {
                  uVar10 = 2;
                }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar15 + 0x2d8))(plVar15,uVar10,0,*(undefined8 *)(*plVar15 + 0x2e0));
                return;
              }
              UnityEngine_UI_Selectable__set_interactable_5acdf48(plVar15,1,0);
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
                uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                UnityEngine_Events_UnityAction___ctor_587b6fc
                          (uVar8,lVar6,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x18),0);
                if (lVar7 != 0) {
                  uVar8 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar8,uVar8,0);
                  lVar6 = *(long *)(lVar7 + 0x10);
                  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if ((bRam000000000648113c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060e05e0,uVar8,0);
                    bRam000000000648113c = 1;
                  }
                  lVar7 = *(long *)(lVar6 + 0x18);
                  if (lVar7 != 0) {
                    lVar11 = *(long *)(lVar7 + 0x10);
                    lVar13 = *(long *)PTR_DAT_060e05e0;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar11 != 0) {
                      uVar2 = *(uint *)(lVar7 + 0x18);
                      if (uVar2 < *(uint *)(lVar11 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                        puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
                        *puVar12 = uVar8;
                        thunk_FUN_028d9024(puVar12,uVar8);
                      }
                      else {
                        System_Collections_Generic_List_object___AddWithResize_35b37f0
                                  (lVar7,uVar8,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                      }
                      *(undefined1 *)(lVar6 + 0x28) = 1;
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
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

