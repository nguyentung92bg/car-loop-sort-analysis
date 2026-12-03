/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$SetTeamTypeText
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamTypeText (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$SetTeamTypeText
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamTypeText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamTypeText_2a01ff0
               (long *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  puVar2 = PTR_DAT_06078718;
  if ((bRam000000000646e12c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_06078cd0);
    FUN_028c25b8(PTR_DAT_06074cd8);
    FUN_028c25b8(PTR_DAT_06078cd8);
    FUN_028c25b8(PTR_DAT_06074cf0);
    bRam000000000646e12c = 1;
  }
  lVar9 = *param_1;
  lVar8 = *(long *)puVar2;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar8) {
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 10) * 0x10 + 0x138);
        goto LAB_02b020b8;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar8,10);
LAB_02b020b8:
  plVar6 = (long *)(*(code *)*puVar5)(param_1,puVar5[1]);
  lVar9 = *param_1;
  lVar8 = *(long *)puVar2;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar8) {
        puVar5 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b02114;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar8,0);
LAB_02b02114:
  lVar8 = (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar1 = (undefined8 *)PTR_DAT_06078cd8;
  puVar4 = PTR_DAT_06078cd0;
  puVar5 = (undefined8 *)PTR_DAT_06074cf0;
  puVar3 = PTR_DAT_06074cd8;
  puVar2 = PTR_DAT_060711c8;
  if (lVar8 != 0) {
    uVar10 = _Project_Scripts_Backend_Models_TeamInfo__get_IsPrivate_2ce43e4(lVar8,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    if ((uVar10 & 1) == 0) {
      puVar5 = (undefined8 *)puVar3;
      puVar1 = (undefined8 *)puVar4;
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,*puVar5,0);
    if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b021b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x558))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

