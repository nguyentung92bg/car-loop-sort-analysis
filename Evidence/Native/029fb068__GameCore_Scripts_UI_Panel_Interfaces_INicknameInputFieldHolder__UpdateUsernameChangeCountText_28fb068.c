/* IL2CPP: _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$UpdateUsernameChangeCountText
void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UpdateUsernameChangeCountText (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Interfaces.INicknameInputFieldHolder$$UpdateUsernameChangeCountText
   void 
   _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UpdateUsernameChangeCountText
   (_GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Interfaces_INicknameInputFieldHolder__UpdateUsernameChangeCountText_28fb068
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int iStack_24;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646d7a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072548);
    FUN_028c25b8(PTR_DAT_06072550);
                    /* try { // try from 029fb0b8 to 02afb0f3 has its CatchHandler @ 029fb354 */
    FUN_028c25b8(PTR_DAT_06072558);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646d7a2 = 1;
  }
  puVar4 = PTR_DAT_06072550;
  puVar3 = PTR_DAT_06072548;
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072558;
  lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar4,*(undefined8 *)puVar3,0);
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
  }
                    /* try { // try from 029fb134 to 02afb163 has its CatchHandler @ 029fb350 */
  iStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0);
  iStack_24 = 3 - iStack_24;
  uVar6 = System_Int32__ToString_4eb01e8(&iStack_24,0);
  puVar3 = PTR_DAT_06072560;
  if (lVar5 != 0) {
    lVar5 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
    if (lVar5 != 0) {
      uVar7 = System_String__Contains_4d3c344(lVar5,*(undefined8 *)puVar3,0);
      if ((uVar7 & 1) != 0) {
                    /* try { // try from 029fb198 to 02afb1e3 has its CatchHandler @ 029fb354 */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c
                              (*(undefined8 *)puVar2,0,0);
        iStack_24 = 3 - iStack_24;
        uVar6 = System_Int32__ToString_4eb01e8(&iStack_24,0);
        lVar5 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)puVar3,uVar6,0);
        if (lVar5 == 0) goto LAB_029fb200;
        System_String__Insert_4d388a8(lVar5,0,*(undefined8 *)puVar3,0);
      }
      return;
    }
  }
LAB_029fb200:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

