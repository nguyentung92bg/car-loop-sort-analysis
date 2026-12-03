/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$UsernameInputFieldOnEndEdit
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UsernameInputFieldOnEndEdit (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$UsernameInputFieldOnEndEdit
   void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UsernameInputFieldOnEndEdit
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UsernameInputFieldOnEndEdit_28fa884
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06072518;
                    /* try { // try from 029fa8a0 to 02afa8b3 has its CatchHandler @ 029fab98 */
  if ((bRam000000000646d7a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    bRam000000000646d7a0 = 1;
  }
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 4) * 0x10 + 0x138);
        goto LAB_029fa908;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_029fa908:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
                    /* try { // try from 029fa914 to 02afa94f has its CatchHandler @ 029faba4 */
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
        goto LAB_029fa968;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_029fa968:
  lVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (((lVar5 != 0) && (*(long *)(lVar5 + 0x220) != 0)) &&
     (uVar3 = System_String__Trim_4d3bf04(*(long *)(lVar5 + 0x220),0), lVar4 != 0)) {
                    /* try { // try from 029fa990 to 02afa9bf has its CatchHandler @ 029faba0 */
    TMPro_TMP_InputField__set_text_5773774(lVar4,uVar3,0);
    lVar4 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_029fa9ec;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_029fa9ec:
                    /* try { // try from 029fa9f4 to 02afaa3f has its CatchHandler @ 029faba4 */
    lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
    if (lVar4 != 0) {
      lVar5 = *param_1;
      uVar3 = *(undefined8 *)(lVar4 + 0x220);
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 9) * 0x10 + 0x138);
            goto LAB_029faa50;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,9);
LAB_029faa50:
                    /* WARNING: Could not recover jumptable at 0x029faa64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(param_1,uVar3,puVar2[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

