/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$get_NewUserName
System_String_o* _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__get_NewUserName (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$get_NewUserName
   System_String_o* _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__get_NewUserName
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__get_NewUserName_28fa6b0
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
  if ((bRam000000000646d79f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06072520);
    FUN_028c25b8(PTR_DAT_0606f190);
    bRam000000000646d79f = 1;
  }
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
                    /* try { // try from 029fa738 to 02afa7fb has its CatchHandler @ 029fa420 */
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
        goto LAB_029fa770;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,4);
LAB_029fa770:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 == 0) {
LAB_029fa880:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar4 + 0x220),0);
  if ((uVar6 & 1) == 0) {
    lVar5 = *param_1;
    lVar4 = *(long *)puVar1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_029fa860;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
                    /* try { // try from 029fa804 to 02afa89f has its CatchHandler @ 029fa804
                       catch() { ... } // from try @ 029fa804 with catch @ 029fa804
                       catch() { ... } // from try @ 029fab1c with catch @ 029fa804 */
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,4);
LAB_029fa860:
    lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
    if (lVar4 == 0) goto LAB_029fa880;
    uVar3 = *(undefined8 *)(lVar4 + 0x220);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 029fa4bc with catch @ 029fa7b4 */
                    /* catch() { ... } // from try @ 029fa6a0 with catch @ 029fa7b8 */
    uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_06072520,0);
                    /* catch() { ... } // from try @ 029fa5ac with catch @ 029fa7bc */
    if ((uVar6 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      return *(undefined8 *)PTR_DAT_0606f190;
    }
                    /* catch() { ... } // from try @ 029fa530 with catch @ 029fa7c0
                       catch() { ... } // from try @ 029fa610 with catch @ 029fa7c0 */
    uVar3 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  return uVar3;
}

