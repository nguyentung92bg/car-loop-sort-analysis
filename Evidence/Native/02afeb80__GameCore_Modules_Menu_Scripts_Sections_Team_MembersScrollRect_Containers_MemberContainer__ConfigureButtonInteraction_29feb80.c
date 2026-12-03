/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$ConfigureButtonInteraction
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__ConfigureButtonInteraction (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$ConfigureButtonInteraction
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__ConfigureButtonInteraction
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__ConfigureButtonInteraction_29feb80
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646e10d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060793d8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e10d = 1;
  }
  if (((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
      (lVar4 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x38), lVar4 != 0)) &&
     (lVar4 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar4,0), puVar3 = PTR_DAT_060e5660, lVar4 != 0)) {
    if ((*(int *)(lVar4 + 0x48) == 4) || (*(int *)(lVar4 + 0x48) == 2)) {
      if (*(long *)(param_1 + 0x60) != 0) {
        UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x60),1,0);
        if ((*(long *)(param_1 + 0x60) != 0) &&
           (lVar4 = *(long *)(*(long *)(param_1 + 0x60) + 0x100), lVar4 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
          puVar3 = PTR_DAT_060793d8;
          if (*(long *)(param_1 + 0x60) != 0) {
            lVar4 = *(long *)(*(long *)(param_1 + 0x60) + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
            if (lVar4 != 0) {
              uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                bRam000000000648113c = 1;
              }
              lVar7 = *(long *)(lVar4 + 0x18);
              if (lVar7 != 0) {
                lVar10 = *(long *)(lVar7 + 0x10);
                lVar12 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar11 = uVar5;
                    thunk_FUN_028d9024(puVar11,uVar5);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar7,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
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
    else {
      plVar6 = *(long **)(param_1 + 0x60);
      if (plVar6 != (long *)0x0) {
        if ((bRam0000000006484227 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606f240,0,0);
          FUN_028c25b8(PTR_DAT_0606d8f8);
          FUN_028c25b8(PTR_DAT_060e5660);
          bRam0000000006484227 = 1;
        }
        uVar8 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                          (plVar6 + 0x1b,0,*(undefined8 *)puVar3);
        puVar3 = PTR_DAT_0606f240;
        if ((uVar8 & 1) == 0) {
          return;
        }
        if ((char)plVar6[0x1b] == '\0') {
          if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
          puVar2 = PTR_DAT_0606d8f8;
          if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
          }
          uVar8 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
          if ((uVar8 & 1) != 0) {
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
            if (lVar4 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar13 = *(undefined8 *)(lVar4 + 0x40);
            uVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar13,uVar5,0);
            if ((uVar8 & 1) != 0) {
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
              if (lVar4 == 0) goto LAB_05bce0b4;
              UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar4,0,0);
            }
          }
        }
        uVar8 = (**(code **)(*plVar6 + 0x2b8))(plVar6,*(undefined8 *)(*plVar6 + 0x2c0));
        if ((uVar8 & 1) == 0) {
          uVar9 = 4;
        }
        else if (*(char *)((long)plVar6 + 0xf1) == '\0') {
          if (*(char *)((long)plVar6 + 0xf2) == '\0') {
            uVar9 = (undefined1)plVar6[0x1e];
          }
          else {
            uVar9 = 3;
          }
        }
        else {
          uVar9 = 2;
        }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x2d8))(plVar6,uVar9,0,*(undefined8 *)(*plVar6 + 0x2e0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

