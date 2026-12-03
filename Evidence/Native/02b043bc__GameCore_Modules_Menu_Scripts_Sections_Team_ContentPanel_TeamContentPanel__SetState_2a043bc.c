/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.TeamContentPanel$$SetState
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__SetState (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.TeamContentPanel$$SetState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__SetState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel_o* __this, bool
   isActive, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__SetState_2a043bc
               (long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam000000000646e139 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079548);
    bRam000000000646e139 = 1;
  }
  lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar6 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar6,param_2 & 1,0);
    puVar4 = PTR_DAT_06070f10;
    if ((param_2 & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x28);
      if (lVar6 == 0) goto LAB_02b0444c;
      if (*(char *)(param_1 + 0x20) != '\0') {
        iVar1 = *(int *)(lVar6 + 0x24);
        if ((bRam000000000646e13a & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070f10);
          bRam000000000646e13a = 1;
        }
        if ((((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
             (lVar6 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38), lVar6 != 0)) &&
            (lVar6 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                               (lVar6,0), lVar6 != 0)) &&
           (lVar8 = *(long *)(param_1 + 0x30), lVar8 != 0)) {
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (0 < (int)uVar2) {
            iVar3 = *(int *)(lVar6 + 0x48);
            uVar9 = 0;
            do {
              if (uVar2 <= uVar9) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar7 = *(long **)(lVar8 + (long)(int)uVar9 * 8 + 0x20);
              if (plVar7 == (long *)0x0) goto LAB_02b04570;
              lVar6 = UnityEngine_Component__get_gameObject_58657f8(plVar7,0);
              iVar5 = (**(code **)(*plVar7 + 0x178))(plVar7,*(undefined8 *)(*plVar7 + 0x180));
              if (lVar6 == 0) goto LAB_02b04570;
              UnityEngine_GameObject__SetActive_5868b78(lVar6,iVar5 == iVar1,0);
              if (iVar3 == 4) {
                iVar5 = (**(code **)(*plVar7 + 0x178))(plVar7,*(undefined8 *)(*plVar7 + 0x180));
                if (iVar5 == iVar1) {
                  (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
                }
              }
              uVar2 = *(uint *)(lVar8 + 0x18);
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < (int)uVar2);
          }
          return;
        }
LAB_02b04570:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_TopBar__SelectSection_2a04220
                (lVar6,0);
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
    return;
  }
LAB_02b0444c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

