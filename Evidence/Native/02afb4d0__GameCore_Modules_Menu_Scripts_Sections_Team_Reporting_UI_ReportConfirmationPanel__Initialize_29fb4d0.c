/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportConfirmationPanel$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* reportTarget, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportConfirmationPanel$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* reportTarget, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__Initialize_29fb4d0
               (long *param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646e0ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06079280);
    FUN_028c25b8(PTR_DAT_06079288);
    FUN_028c25b8(PTR_DAT_06079290);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06079298);
    FUN_028c25b8(PTR_DAT_060792a0);
    FUN_028c25b8(PTR_DAT_060792a8);
    FUN_028c25b8(PTR_DAT_060792b0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e0ea = 1;
  }
  puVar4 = PTR_DAT_060792b0;
  puVar3 = PTR_DAT_060792a0;
  param_1[0x10] = param_2;
  thunk_FUN_028d9024(param_1 + 0x10,param_2);
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  plVar11 = (long *)param_1[10];
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar4,*(undefined8 *)puVar3,0);
  puVar3 = PTR_DAT_060792a8;
  puVar2 = PTR_DAT_06079298;
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 0x558))(plVar11,uVar5,*(undefined8 *)(*plVar11 + 0x560));
    plVar11 = (long *)param_1[0xb];
    lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
    if (((param_2 != 0) && (lVar6 != 0)) &&
       (uVar5 = System_String__Replace_4d39a40
                          (lVar6,*(undefined8 *)PTR_DAT_06072560,*(undefined8 *)(param_2 + 0x40),0),
       plVar11 != (long *)0x0)) {
      (**(code **)(*plVar11 + 0x558))(plVar11,uVar5,*(undefined8 *)(*plVar11 + 0x560));
      _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__SetAvatar_29fb738
                (param_1,param_2);
      puVar3 = PTR_DAT_06079280;
      puVar2 = PTR_DAT_060713b0;
      if (param_1[7] != 0) {
        lVar6 = *(long *)(param_1[7] + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar5,0);
          puVar3 = PTR_DAT_06079288;
          if (param_1[9] != 0) {
            lVar6 = *(long *)(param_1[9] + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
            if (lVar6 != 0) {
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar5,0);
              puVar3 = PTR_DAT_06079290;
              if (param_1[6] != 0) {
                lVar6 = *(long *)(param_1[6] + 0x100);
                uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0)
                ;
                if (lVar6 != 0) {
                  uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
                  lVar6 = *(long *)(lVar6 + 0x10);
                  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if ((bRam000000000648113c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                    bRam000000000648113c = 1;
                  }
                  lVar7 = *(long *)(lVar6 + 0x18);
                  if (lVar7 != 0) {
                    lVar8 = *(long *)(lVar7 + 0x10);
                    lVar10 = *(long *)PTR_DAT_060e05e0;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar8 != 0) {
                      uVar1 = *(uint *)(lVar7 + 0x18);
                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar9 = uVar5;
                        thunk_FUN_028d9024(puVar9,uVar5);
                      }
                      else {
                        System_Collections_Generic_List_object___AddWithResize_35b37f0
                                  (lVar7,uVar5,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

