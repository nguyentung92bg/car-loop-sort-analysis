/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$get_IsValidNickname
bool _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__get_IsValidNickname (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$get_IsValidNickname
   bool _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__get_IsValidNickname
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

uint _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__get_IsValidNickname_28fa610
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
                    /* try { // try from 029fa610 to 02afa65b has its CatchHandler @ 029fa7c0 */
  puVar1 = PTR_DAT_06072518;
  if ((bRam000000000646d79e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    bRam000000000646d79e = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xd) * 0x10 + 0x138);
        goto LAB_029fa694;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xd);
LAB_029fa694:
  lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
                    /* try { // try from 029fa6a0 to 02afa737 has its CatchHandler @ 029fa7b8 */
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x10) < 3) {
      uVar2 = 0;
    }
    else {
      uVar4 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
      uVar2 = System_String__Equals_4d37604(lVar5,uVar4,0);
      uVar2 = uVar2 ^ 1;
    }
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,0);
}

