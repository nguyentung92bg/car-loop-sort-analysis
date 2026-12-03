/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$Initialize
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__Initialize (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$Initialize
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__Initialize
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__Initialize_2d2d1a4
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  
                    /* try { // try from 02e2d1b0 to 02f2d1b3 has its CatchHandler @ 02e2d480 */
                    /* try { // try from 02e2d1b4 to 02f2d1bb has its CatchHandler @ 02e2d474 */
  if ((bRam000000000646fc56 & 1) == 0) {
                    /* try { // try from 02e2d1c8 to 02f2d1cf has its CatchHandler @ 02e2d46c */
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_0608a4c8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646fc56 = 1;
  }
                    /* try { // try from 02e2d1ec to 02f2d1ef has its CatchHandler @ 02e2d464 */
  if (param_1[0xb] != 0) {
                    /* try { // try from 02e2d1f4 to 02f2d1ff has its CatchHandler @ 02e2d468 */
    _GameCore_Modules_Purchase_Scripts_UI_RestorePurchasesButton__Initialize_29be46c(param_1[0xb],0)
    ;
    if (param_1[0xc] != 0) {
      _GameCore_Scripts_Settings_UI_TermsAndPrivacyButton__Initialize_2908684(param_1[0xc],0);
      puVar1 = PTR_DAT_0608a4c8;
      if (param_1[6] != 0) {
                    /* try { // try from 02e2d214 to 02f2d2df has its CatchHandler @ 02e2d478 */
        lVar6 = *(long *)(param_1[6] + 0x100);
        uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar2,param_1,*(undefined8 *)puVar1,0);
        puVar1 = PTR_DAT_06071390;
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar2,0);
          lVar6 = *param_1;
          uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar4 != 0) {
            piVar5 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar5 + 3) * 0x10 + 0x138);
                goto LAB_02e2d2b0;
              }
              uVar4 = uVar4 - 1;
              piVar5 = piVar5 + 4;
            } while (uVar4 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02e2d2b0:
                    /* WARNING: Could not recover jumptable at 0x02e2d2c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar3)(param_1,puVar3[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

