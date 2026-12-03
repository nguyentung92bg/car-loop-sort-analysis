/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$<RegisterInputFieldListeners>b__35_3
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_b__35_3 (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, System_String_o* x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$<RegisterInputFieldListeners>b__35_3
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_b__35_3
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this,
   System_String_o* x, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_b__35_3_2a03fb8
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  
  puVar4 = PTR_DAT_06078718;
  if ((bRam000000000646e127 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078718);
    bRam000000000646e127 = 1;
  }
  lVar6 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
        puVar5 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02b0328c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0);
LAB_02b0328c:
  lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_02b032ec;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,4);
LAB_02b032ec:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar8 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_02b0334c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,4);
LAB_02b0334c:
  lVar8 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar8 != 0) {
    uVar11 = *(undefined8 *)(lVar8 + 0x220);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags_2d10794(uVar11,0);
    uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveNewLines_2d106f8(uVar11,0);
    if ((lVar7 != 0) && (TMPro_TMP_InputField__set_text_5773774(lVar7,uVar11,0), lVar6 != 0)) {
      if (*(long *)(lVar6 + 0x10) != 0) {
        puVar5 = (undefined8 *)(*(long *)(lVar6 + 0x10) + 0x28);
        *puVar5 = uVar11;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,uVar11,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

