/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$SetRequiredLevelIndexText
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetRequiredLevelIndexText (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$SetRequiredLevelIndexText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetRequiredLevelIndexText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetRequiredLevelIndexText_2a024e0
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06078718;
  if ((bRam000000000646e130 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
    bRam000000000646e130 = 1;
  }
  uStack_24 = 0;
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar4) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x10) * 0x10 + 0x138);
        goto LAB_02b0256c;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x10);
LAB_02b0256c:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  lVar6 = *param_1;
  lVar5 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02b025c8;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar5,0);
LAB_02b025c8:
  lVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar5 != 0) {
    uStack_24 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408(lVar5,0);
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (lVar4 != 0) {
      TMPro_TMP_Text__SetText_5783364(lVar4,uVar3,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

