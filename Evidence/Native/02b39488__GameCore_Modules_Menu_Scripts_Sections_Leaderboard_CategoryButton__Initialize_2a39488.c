/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.CategoryButton$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_CategoryButton__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_CategoryButton_o* __this, int32_t currentType, System_Action_LeaderboardType__o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.CategoryButton$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_CategoryButton__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_CategoryButton_o* __this, int32_t
   currentType, System_Action_LeaderboardType__o* onClick, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_CategoryButton__Initialize_2a39488
               (long *param_1,int param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 uVar8;
  long *plVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_0607a4a8;
  if ((bRam000000000646e2d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4b0);
    FUN_028c25b8(PTR_DAT_0607a4a8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e2d1 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_3);
    *(long *)(lVar4 + 0x18) = (long)param_1;
    thunk_FUN_028d9024((long *)(lVar4 + 0x18),param_1);
    if ((param_1[4] != 0) && (lVar5 = *(long *)(param_1[4] + 0x100), lVar5 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
      puVar2 = PTR_DAT_0607a4b0;
      if (param_1[4] != 0) {
        lVar5 = *(long *)(param_1[4] + 0x100);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar4,*(undefined8 *)puVar2,0);
        if (lVar5 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
          iVar3 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
          puVar2 = PTR_DAT_060e5660;
          plVar9 = (long *)param_1[4];
          if (plVar9 != (long *)0x0) {
            if ((bRam0000000006484227 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606f240,iVar3 != param_2,0);
              FUN_028c25b8(PTR_DAT_0606d8f8);
              FUN_028c25b8(PTR_DAT_060e5660);
              bRam0000000006484227 = 1;
            }
            uVar7 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool__3210250
                              (plVar9 + 0x1b,iVar3 != param_2,*(undefined8 *)puVar2);
            puVar2 = PTR_DAT_0606f240;
            if ((uVar7 & 1) == 0) {
              return;
            }
            if ((char)plVar9[0x1b] == '\0') {
              if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar6 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
              puVar1 = PTR_DAT_0606d8f8;
              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
              }
              uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
              if ((uVar7 & 1) != 0) {
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                if (lVar4 == 0) {
LAB_05bce0b4:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar10 = *(undefined8 *)(lVar4 + 0x40);
                uVar6 = UnityEngine_Component__get_gameObject_58657f8(plVar9,0);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar10,uVar6,0);
                if ((uVar7 & 1) != 0) {
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar4 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                  if (lVar4 == 0) goto LAB_05bce0b4;
                  UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5ad940c(lVar4,0,0);
                }
              }
            }
            uVar7 = (**(code **)(*plVar9 + 0x2b8))(plVar9,*(undefined8 *)(*plVar9 + 0x2c0));
            if ((uVar7 & 1) == 0) {
              uVar8 = 4;
            }
            else if (*(char *)((long)plVar9 + 0xf1) == '\0') {
              if (*(char *)((long)plVar9 + 0xf2) == '\0') {
                uVar8 = (undefined1)plVar9[0x1e];
              }
              else {
                uVar8 = 3;
              }
            }
            else {
              uVar8 = 2;
            }
                    /* WARNING: Could not recover jumptable at 0x05bcdc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar9 + 0x2d8))(plVar9,uVar8,0,*(undefined8 *)(*plVar9 + 0x2e0));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

