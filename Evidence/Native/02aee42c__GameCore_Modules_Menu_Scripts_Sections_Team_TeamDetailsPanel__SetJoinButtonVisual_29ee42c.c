/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetJoinButtonVisual
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetJoinButtonVisual (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool isEnabled, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetJoinButtonVisual
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetJoinButtonVisual
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool isEnabled, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetJoinButtonVisual_29ee42c
               (long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  long *plVar13;
  
  if ((bRam000000000646e073 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078d18);
    FUN_028c25b8(PTR_DAT_06078d20);
    FUN_028c25b8(PTR_DAT_06078d28);
    bRam000000000646e073 = 1;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    lVar1 = 0xf8;
    if ((param_2 & 1) == 0) {
      lVar1 = 0x110;
    }
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0xf0),*(undefined8 *)(param_1 + lVar1),0);
    puVar2 = (undefined8 *)PTR_DAT_06078d28;
    puVar5 = PTR_DAT_06078d20;
    puVar4 = PTR_DAT_06078d18;
    puVar3 = PTR_DAT_060711c8;
    if ((param_2 & 1) == 0) {
      puVar8 = (undefined4 *)(param_1 + 0x118);
      puVar10 = (undefined4 *)(param_1 + 0x11c);
      puVar11 = (undefined4 *)(param_1 + 0x120);
      puVar12 = (undefined4 *)(param_1 + 0x124);
    }
    else {
      puVar8 = (undefined4 *)(param_1 + 0x100);
      puVar10 = (undefined4 *)(param_1 + 0x104);
      puVar11 = (undefined4 *)(param_1 + 0x108);
      puVar12 = (undefined4 *)(param_1 + 0x10c);
    }
    if (*(long *)(param_1 + 0xe8) != 0) {
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                (*puVar8,*puVar10,*puVar11,*puVar12,*(long *)(param_1 + 0xe8),0);
      plVar13 = *(long **)(param_1 + 0xe8);
      uVar7 = _Project_Scripts_Backend_Services_TeamServiceExtensions__HasRequestedToJoin_2cd8c84
                        (*(undefined8 *)(param_1 + 0x58),0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      bVar6 = (uVar7 & 1) == 0;
      uVar9 = *(undefined8 *)puVar4;
      if (bVar6) {
        puVar2 = (undefined8 *)puVar5;
      }
      if (bVar6) {
        uVar9 = 0;
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar2,uVar9,0);
      if (plVar13 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02aee580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar13 + 0x558))(plVar13,uVar9,*(undefined8 *)(*plVar13 + 0x560));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

