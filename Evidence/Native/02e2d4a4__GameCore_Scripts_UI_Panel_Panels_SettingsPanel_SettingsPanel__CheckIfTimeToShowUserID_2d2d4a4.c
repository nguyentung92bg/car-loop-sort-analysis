/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$CheckIfTimeToShowUserID
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__CheckIfTimeToShowUserID (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$CheckIfTimeToShowUserID
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__CheckIfTimeToShowUserID
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__CheckIfTimeToShowUserID_2d2d4a4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  long lVar11;
  
                    /* try { // try from 02e2d4a4 to 02f2d4bb has its CatchHandler @ 02e2d6e4 */
                    /* try { // try from 02e2d4bc to 02f2d583 has its CatchHandler @ 02e2d144 */
  if ((bRam000000000646fc58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076c18);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606f440);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_060727b0);
    FUN_028c25b8(PTR_DAT_0608a4d0);
    FUN_028c25b8(PTR_DAT_060828a8);
    FUN_028c25b8(PTR_DAT_06087858);
    FUN_028c25b8(PTR_DAT_0608a4d8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646fc58 = 1;
  }
  puVar2 = PTR_DAT_06071070;
  if (*(char *)(param_1 + 0x88) != '\0') {
    if (*(char *)(param_1 + 0x89) != '\0') {
                    /* try { // try from 02e2d584 to 02f2d59b has its CatchHandler @ 02e2d6d0 */
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02e2d5a8 to 02f2d5ab has its CatchHandler @ 02e2d6c8 */
      uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)PTR_DAT_06087858,*(undefined8 *)PTR_DAT_0606e300,0);
                    /* try { // try from 02e2d5b0 to 02f2d5b7 has its CatchHandler @ 02e2d6c4 */
                    /* try { // try from 02e2d5b8 to 02f2d5c7 has its CatchHandler @ 02e2d144 */
      if (*(int *)(*(long *)PTR_DAT_06076c18 + 0xe0) == 0) {
                    /* try { // try from 02e2d5c8 to 02f2d5d7 has its CatchHandler @ 02e2d6e4 */
        FUN_028c272c(*(long *)PTR_DAT_06076c18);
      }
      UnityEngine_GUIUtility__set_systemCopyBuffer_58b1fc0(uVar6,0);
                    /* try { // try from 02e2d5dc to 02f2d5f3 has its CatchHandler @ 02e2d6d0 */
      lVar11 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar11 != 0) {
                    /* try { // try from 02e2d5f4 to 02f2d607 has its CatchHandler @ 02e2d144 */
        if (*(int *)(*(long *)PTR_DAT_0606f440 + 0xe0) == 0) {
                    /* try { // try from 02e2d608 to 02f2d617 has its CatchHandler @ 02e2d6d0 */
          FUN_028c272c();
        }
                    /* try { // try from 02e2d61c to 02f2d61f has its CatchHandler @ 02e2d6c0 */
                    /* try { // try from 02e2d628 to 02f2d62f has its CatchHandler @ 02e2d6bc */
        uVar6 = Lean_Localization_LeanLocalization__GetTranslationText_288cb10
                          (*(undefined8 *)PTR_DAT_0608a4d0,*(undefined8 *)PTR_DAT_0608a4d8,1,0);
                    /* try { // try from 02e2d634 to 02f2d66b has its CatchHandler @ 02e2d6b8 */
        (**(code **)(lVar11 + 0x18))
                  (*(undefined8 *)(lVar11 + 0x40),uVar6,*(undefined8 *)(lVar11 + 0x28));
      }
    }
    uVar10 = 0;
LAB_02e2d818:
    if ((*(long *)(param_1 + 0x70) != 0) &&
       (lVar11 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0),
       lVar11 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar11,uVar10,0);
      *(undefined1 *)(param_1 + 0x88) = uVar10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06087858;
  puVar1 = PTR_DAT_0606e300;
                    /* try { // try from 02e2d66c to 02f2d6b3 has its CatchHandler @ 02e2d6b4 */
  uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)PTR_DAT_06087858,*(undefined8 *)PTR_DAT_0606e300,0);
  bVar5 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
  *(byte *)(param_1 + 0x89) = ~bVar5 & 1;
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  puVar3 = PTR_DAT_060828a8;
                    /* catch() { ... } // from try @ 02e2d66c with catch @ 02e2d6b4 */
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02e2d634 with catch @ 02e2d6b8 */
                    /* catch() { ... } // from try @ 02e2d628 with catch @ 02e2d6bc */
                    /* catch() { ... } // from try @ 02e2d61c with catch @ 02e2d6c0 */
                    /* catch() { ... } // from try @ 02e2d5b0 with catch @ 02e2d6c4 */
                    /* catch() { ... } // from try @ 02e2d5a8 with catch @ 02e2d6c8 */
  if (*(long *)PTR_DAT_060828a8 == 0) {
                    /* catch() { ... } // from try @ 02e2d4a4 with catch @ 02e2d6e4
                       catch() { ... } // from try @ 02e2d5c8 with catch @ 02e2d6e4 */
    lVar11 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 02e2d584 with catch @ 02e2d6d0
                       catch() { ... } // from try @ 02e2d5dc with catch @ 02e2d6d0
                       catch() { ... } // from try @ 02e2d608 with catch @ 02e2d6d0 */
    lVar11 = thunk_FUN_0287a254(*(long *)PTR_DAT_060828a8,*(undefined8 *)(*plVar7 + 0x40));
                    /* try { // try from 02e2d6d8 to 02f2d6eb has its CatchHandler @ 02e2d6f4 */
    if (lVar11 == 0) goto LAB_02e2d834;
    lVar11 = *(long *)puVar3;
  }
                    /* try { // try from 02e2d6ec to 02f2d6f7 has its CatchHandler @ 02e2d144 */
  if ((int)plVar7[3] != 0) {
                    /* catch() { ... } // from try @ 02e2d6d8 with catch @ 02e2d6f4 */
    plVar7[4] = lVar11;
    thunk_FUN_028d9024();
                    /* try { // try from 02e2d704 to 02f2d76f has its CatchHandler @ 02e2d704
                       catch() { ... } // from try @ 02e2d704 with catch @ 02e2d704
                       catch() { ... } // from try @ 02e2d934 with catch @ 02e2d704
                       catch() { ... } // from try @ 02e2da18 with catch @ 02e2d704
                       catch() { ... } // from try @ 02e2da78 with catch @ 02e2d704
                       catch() { ... } // from try @ 02e2db88 with catch @ 02e2d704
                       catch() { ... } // from try @ 02e2dba8 with catch @ 02e2d704
                       catch() { ... } // from try @ 02e2dca0 with catch @ 02e2d704 */
    if (*(int *)(*(long *)PTR_DAT_0606d950 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar11 = UnityEngine_Application__get_version_582f788(0);
    if ((lVar11 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
LAB_02e2d834:
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar11;
      thunk_FUN_028d9024(plVar7 + 5,lVar11);
      if (*(char *)(param_1 + 0x89) == '\0') {
        lVar11 = *(long *)puVar1;
      }
      else {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02e2d770 to 02f2d773 has its CatchHandler @ 02e2da3c */
                    /* try { // try from 02e2d774 to 02f2d77b has its CatchHandler @ 02e2da30 */
        uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                          (*(undefined8 *)puVar4,*(undefined8 *)puVar1,0);
                    /* try { // try from 02e2d784 to 02f2d78b has its CatchHandler @ 02e2da28 */
        lVar11 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_060727b0,uVar9,0);
      }
                    /* try { // try from 02e2d7a8 to 02f2d7ab has its CatchHandler @ 02e2da20 */
                    /* try { // try from 02e2d7b0 to 02f2d7bb has its CatchHandler @ 02e2da24 */
      if ((lVar11 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0))
      goto LAB_02e2d834;
      if (2 < *(uint *)(plVar7 + 3)) {
                    /* try { // try from 02e2d7d0 to 02f2d89b has its CatchHandler @ 02e2da34 */
        plVar7[6] = lVar11;
        thunk_FUN_028d9024(plVar7 + 6,lVar11);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar7,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar9,0,0);
        uVar10 = 1;
        goto LAB_02e2d818;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

