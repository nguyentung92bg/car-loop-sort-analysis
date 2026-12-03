/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$DisplayLengthLimitWarning
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__DisplayLengthLimitWarning (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$DisplayLengthLimitWarning
   void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__DisplayLengthLimitWarning
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__DisplayLengthLimitWarning_28fb204
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06072530;
  if ((bRam000000000646d7a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 029fb234 to 02afb2cb has its CatchHandler @ 029fb34c */
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06072568);
    FUN_028c25b8(PTR_DAT_06072570);
    bRam000000000646d7a3 = 1;
  }
  puVar3 = PTR_DAT_06072570;
  puVar2 = PTR_DAT_06072568;
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar5 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
                    /* WARNING: Could not recover jumptable at 0x029fb2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),uVar4,*(undefined8 *)(lVar5 + 0x28));
    return;
  }
  return;
}

