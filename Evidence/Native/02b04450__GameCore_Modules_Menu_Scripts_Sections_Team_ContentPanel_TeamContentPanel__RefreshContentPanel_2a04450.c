/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.TeamContentPanel$$RefreshContentPanel
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__RefreshContentPanel (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel_o* __this, int32_t section, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.TeamContentPanel$$RefreshContentPanel
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__RefreshContentPanel
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel_o* __this, int32_t
   section, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__RefreshContentPanel_2a04450
               (long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646e13a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e13a = 1;
  }
  if ((((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x38), lVar5 != 0)) &&
      (lVar5 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                         (lVar5,0), lVar5 != 0)) && (lVar7 = *(long *)(param_1 + 0x30), lVar7 != 0))
  {
    uVar1 = *(uint *)(lVar7 + 0x18);
    if (0 < (int)uVar1) {
      iVar2 = *(int *)(lVar5 + 0x48);
      uVar8 = 0;
      do {
        if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar6 = *(long **)(lVar7 + (long)(int)uVar8 * 8 + 0x20);
        if (plVar6 == (long *)0x0) goto LAB_02b04570;
        lVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0);
        iVar4 = (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
        if (lVar5 == 0) goto LAB_02b04570;
        UnityEngine_GameObject__SetActive_5868b78(lVar5,iVar4 == param_2,0);
        if (iVar2 == 4) {
          iVar4 = (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
          if (iVar4 == param_2) {
            (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
          }
        }
        uVar1 = *(uint *)(lVar7 + 0x18);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar1);
    }
    return;
  }
LAB_02b04570:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

