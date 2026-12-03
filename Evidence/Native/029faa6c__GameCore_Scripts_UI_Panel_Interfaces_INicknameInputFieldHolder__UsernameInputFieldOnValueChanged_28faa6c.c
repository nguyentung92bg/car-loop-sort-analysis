/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$UsernameInputFieldOnValueChanged
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UsernameInputFieldOnValueChanged (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$UsernameInputFieldOnValueChanged
   void 
   _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UsernameInputFieldOnValueChanged
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UsernameInputFieldOnValueChanged_28faa6c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined1 auVar13 [12];
  
  puVar2 = PTR_DAT_06072518;
                    /* try { // try from 029faa84 to 02afab1b has its CatchHandler @ 029fab9c */
  if ((bRam000000000646d7a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072528);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06072538);
    FUN_028c25b8(PTR_DAT_06072540);
    bRam000000000646d7a1 = 1;
  }
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_029fab34;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 029fab1c to 02afabdf has its CatchHandler @ 029fa804 */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029fab34:
  lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar7 != 0) {
    lVar8 = *param_1;
    uVar11 = *(undefined8 *)(lVar7 + 0x220);
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_029fab98;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029fab98:
                    /* catch() { ... } // from try @ 029fa8a0 with catch @ 029fab98 */
                    /* catch() { ... } // from try @ 029faa84 with catch @ 029fab9c */
                    /* catch() { ... } // from try @ 029fa990 with catch @ 029faba0 */
    lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* catch() { ... } // from try @ 029fa914 with catch @ 029faba4
                       catch() { ... } // from try @ 029fa9f4 with catch @ 029faba4 */
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x220) != 0)) {
      if (0x1e < *(int *)(*(long *)(lVar7 + 0x220) + 0x10)) {
        lVar7 = *param_1;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
              goto LAB_029fac0c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
                    /* try { // try from 029fabe8 to 02afac83 has its CatchHandler @ 029fabe8
                       catch() { ... } // from try @ 029fabe8 with catch @ 029fabe8
                       catch() { ... } // from try @ 029faf00 with catch @ 029fabe8 */
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029fac0c:
        lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
        if ((lVar7 == 0) || (*(long *)(lVar7 + 0x220) == 0)) goto LAB_029fb064;
        uVar11 = System_String__Substring_4d397d0(*(long *)(lVar7 + 0x220),0,0x1e,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveInvalidCharacters_2d10590
                          (uVar11,0);
      uVar11 = auVar13._0_8_;
      lVar7 = *param_1;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* try { // try from 029fac84 to 02afac97 has its CatchHandler @ 029faf7c */
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_029facb8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029facb8:
      lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if (lVar7 != 0) {
        uVar3 = System_String__op_Inequality_4d37bc4(*(undefined8 *)(lVar7 + 0x220),uVar11,0);
        uVar12 = auVar13._8_4_ & 1;
        if ((uVar3 & 1) != 0) {
          lVar7 = *param_1;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
                    /* try { // try from 029facf8 to 02afad33 has its CatchHandler @ 029faf88 */
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
                goto LAB_029fad34;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,6);
LAB_029fad34:
          uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
          lVar7 = *(long *)puVar1;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c(lVar7);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar11,0,0);
          lVar7 = *param_1;
                    /* try { // try from 029fad74 to 02afada3 has its CatchHandler @ 029faf84 */
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
                goto LAB_029fadbc;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029fadbc:
          lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
          if (lVar7 == 0) goto LAB_029fb064;
          TMPro_TMP_InputField__set_text_5773774(lVar7,uVar11,0);
                    /* try { // try from 029fadd8 to 02afae23 has its CatchHandler @ 029faf88 */
          lVar7 = *param_1;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
                goto LAB_029fae28;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,6);
LAB_029fae28:
          plVar6 = (long *)(*(code *)*puVar4)(param_1,puVar4[1]);
          if (plVar6 == (long *)0x0) goto LAB_029fb064;
          uVar12 = uVar12 & uVar3;
          (**(code **)(*plVar6 + 0x3a8))(plVar6,*(undefined8 *)(*plVar6 + 0x3b0));
        }
        lVar7 = *param_1;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
                    /* try { // try from 029fae68 to 02afaeff has its CatchHandler @ 029faf80 */
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
              goto LAB_029fae9c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029fae9c:
        lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
        if (lVar7 != 0) {
          lVar8 = *param_1;
          uVar11 = *(undefined8 *)(lVar7 + 0x220);
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 9) * 0x10 + 0x138);
                goto LAB_029faf00;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,9);
LAB_029faf00:
                    /* try { // try from 029faf00 to 02afafc3 has its CatchHandler @ 029fabe8 */
          (*(code *)*puVar4)(param_1,uVar11,puVar4[1]);
          if (uVar12 != 0) {
            lVar7 = *param_1;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar4 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
                  goto LAB_029faf64;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_029faf64:
            uVar11 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* catch() { ... } // from try @ 029fac84 with catch @ 029faf7c */
                    /* catch() { ... } // from try @ 029fae68 with catch @ 029faf80 */
                    /* catch() { ... } // from try @ 029fad74 with catch @ 029faf84 */
            if (*(int *)(*(long *)PTR_DAT_06072528 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 029facf8 with catch @ 029faf88
                       catch() { ... } // from try @ 029fadd8 with catch @ 029faf88 */
              FUN_028c272c(*(long *)PTR_DAT_06072528);
            }
            UnityEngine_UI_CanvasUpdateRegistry__RegisterCanvasElementForGraphicRebuild_595152c
                      (uVar11,0);
            lVar7 = *(long *)(*(long *)(*(long *)PTR_DAT_06072530 + 0xb8) + 8);
            if (lVar7 != 0) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 029fafcc to 02afb02f has its CatchHandler @ 029fafcc
                       catch() { ... } // from try @ 029fafcc with catch @ 029fafcc
                       catch() { ... } // from try @ 029fb2cc with catch @ 029fafcc */
              uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                 (*(undefined8 *)PTR_DAT_06072538,*(undefined8 *)PTR_DAT_06072540,0)
              ;
              if (cRam000000000646d328 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d328 = '\x01';
              }
              lVar8 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 029fb030 to 02afb043 has its CatchHandler @ 029fb348 */
                    /* WARNING: Could not recover jumptable at 0x029fb04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar7 + 0x18))
                        (*(undefined4 *)(lVar8 + 0x18),*(undefined4 *)(lVar8 + 0x1c),
                         *(undefined4 *)(lVar8 + 0x20),_UNK_012b5c00,*(undefined8 *)(lVar7 + 0x40),
                         uVar11,0,*(undefined8 *)(lVar7 + 0x28));
              return;
            }
          }
          return;
        }
      }
    }
  }
LAB_029fb064:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

