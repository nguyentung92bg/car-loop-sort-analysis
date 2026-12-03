/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$<RegisterInputFieldListeners>b__35_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_b__35_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, System_String_o* x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$<RegisterInputFieldListeners>b__35_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_b__35_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this,
   System_String_o* x, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_b__35_0_2a03fac
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  puVar2 = PTR_DAT_06078718;
  if ((bRam000000000646e123 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079428);
    FUN_028c25b8(PTR_DAT_06072540);
    bRam000000000646e123 = 1;
  }
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
        goto LAB_02b02cb4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b02cb4:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_060711c8;
  if (lVar4 != 0) {
    uVar8 = *(undefined8 *)(lVar4 + 0x220);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    auVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveInvalidCharacters_2d10590
                       (uVar8,0);
    lVar4 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b02d48;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02b02d48:
    lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02b02da8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b02da8:
    lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if ((lVar5 != 0) && (TMPro_TMP_InputField__set_text_5773774(lVar5,auVar9._0_8_,0), lVar4 != 0))
    {
      _Project_Scripts_Backend_Models_TeamInfo__set_Name_2ce4304(lVar4,auVar9._0_8_,0);
      if (((auVar9._8_8_ & 1) != 0) &&
         (lVar4 = *(long *)(*(long *)(*(long *)PTR_DAT_06072530 + 0xb8) + 8), lVar4 != 0)) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_06079428,*(undefined8 *)PTR_DAT_06072540,0);
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* WARNING: Could not recover jumptable at 0x02b02e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 0x18))
                  (*(undefined4 *)(lVar5 + 0x18),*(undefined4 *)(lVar5 + 0x1c),
                   *(undefined4 *)(lVar5 + 0x20),_UNK_012b5c00,*(undefined8 *)(lVar4 + 0x40),uVar8,0
                   ,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

