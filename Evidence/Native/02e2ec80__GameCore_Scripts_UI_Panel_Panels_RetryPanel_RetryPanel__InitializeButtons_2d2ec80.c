/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$InitializeButtons
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__InitializeButtons (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$InitializeButtons
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__InitializeButtons
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__InitializeButtons_2d2ec80
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
                    /* try { // try from 02e2ec80 to 02f2ec87 has its CatchHandler @ 02e2ed14 */
                    /* try { // try from 02e2ec8c to 02f2ecc3 has its CatchHandler @ 02e2ed10 */
  if ((bRam000000000646fc67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a538);
    FUN_028c25b8(PTR_DAT_0608a540);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02e2ecc4 to 02f2ed0b has its CatchHandler @ 02e2ed0c */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646fc67 = 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar2 = PTR_DAT_0608a538;
  puVar1 = PTR_DAT_060713b0;
  if (param_1[7] != 0) {
    lVar5 = *(long *)(param_1[7] + 0x100);
    if (lVar5 != 0) {
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* catch() { ... } // from try @ 02e2ecc4 with catch @ 02e2ed0c */
                    /* catch() { ... } // from try @ 02e2ec8c with catch @ 02e2ed10 */
                    /* catch() { ... } // from try @ 02e2ec80 with catch @ 02e2ed14 */
                    /* catch() { ... } // from try @ 02e2ec30 with catch @ 02e2ed18 */
                    /* catch() { ... } // from try @ 02e2ec28 with catch @ 02e2ed1c */
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar2,0);
                    /* catch() { ... } // from try @ 02e2ec08 with catch @ 02e2ed24
                       catch() { ... } // from try @ 02e2ec68 with catch @ 02e2ed24 */
                    /* try { // try from 02e2ed2c to 02f2ed3f has its CatchHandler @ 02e2ed48 */
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar4,0);
    }
    puVar2 = PTR_DAT_0608a540;
    lVar5 = param_1[6];
    if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 02e2eb28 with catch @ 02e2ed38
                       catch() { ... } // from try @ 02e2ec44 with catch @ 02e2ed38 */
      lVar6 = *(long *)(lVar5 + 0x100);
      if (lVar6 != 0) {
                    /* try { // try from 02e2ed40 to 02f2ed4b has its CatchHandler @ 02e2e820 */
                    /* catch() { ... } // from try @ 02e2ed2c with catch @ 02e2ed48 */
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02e2ed58 to 02f2ede7 has its CatchHandler @ 02e2ed58
                       catch() { ... } // from try @ 02e2ed58 with catch @ 02e2ed58
                       catch() { ... } // from try @ 02e2efa0 with catch @ 02e2ed58
                       catch() { ... } // from try @ 02e2f048 with catch @ 02e2ed58
                       catch() { ... } // from try @ 02e2f0a4 with catch @ 02e2ed58
                       catch() { ... } // from try @ 02e2f198 with catch @ 02e2ed58
                       catch() { ... } // from try @ 02e2f1b8 with catch @ 02e2ed58
                       catch() { ... } // from try @ 02e2f2a4 with catch @ 02e2ed58 */
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,0,*(undefined8 *)puVar2,0);
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar4,0);
        lVar5 = param_1[6];
        if (lVar5 == 0) goto LAB_02e2edd8;
      }
      puVar1 = PTR_DAT_06070f10;
      lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0);
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
        uVar4 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94
                          (**(long **)(*(long *)puVar1 + 0xb8),0);
        uVar3 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar4,0);
        if (lVar5 != 0) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar5,~uVar3 & 1);
          return;
        }
      }
    }
  }
LAB_02e2edd8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

