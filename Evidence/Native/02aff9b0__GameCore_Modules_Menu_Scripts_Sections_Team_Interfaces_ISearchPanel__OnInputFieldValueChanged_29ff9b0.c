/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$OnInputFieldValueChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__OnInputFieldValueChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ISearchPanel$$OnInputFieldValueChanged
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__OnInputFieldValueChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ISearchPanel__OnInputFieldValueChanged_29ff9b0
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
  
  puVar2 = PTR_DAT_06078a00;
  if ((bRam000000000646e115 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078a00);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079428);
    FUN_028c25b8(PTR_DAT_06072540);
    bRam000000000646e115 = 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02affa68;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,1);
LAB_02affa68:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_060711c8;
  if (lVar4 != 0) {
    uVar8 = *(undefined8 *)(lVar4 + 0x220);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    auVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveInvalidCharacters_2d10590
                       (uVar8,0);
    lVar5 = *param_1;
    lVar4 = *(long *)puVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_02affb00;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,1);
LAB_02affb00:
    lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (lVar4 != 0) {
      TMPro_TMP_InputField__set_text_5773774(lVar4,auVar9._0_8_,0);
      if (((auVar9._8_8_ & 1) != 0) &&
         (lVar4 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8), lVar4 != 0)) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_06079428,*(undefined8 *)PTR_DAT_06072540,0);
                    /* WARNING: Could not recover jumptable at 0x02affb88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 0x18))
                  (*(undefined8 *)(lVar4 + 0x40),uVar8,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

