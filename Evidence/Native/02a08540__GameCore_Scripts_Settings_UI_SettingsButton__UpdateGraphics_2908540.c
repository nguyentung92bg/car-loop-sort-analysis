/* IL2CPP: _GameCore.Scripts.Settings.UI.SettingsButton$$UpdateGraphics
void _GameCore_Scripts_Settings_UI_SettingsButton__UpdateGraphics (_GameCore_Scripts_Settings_UI_SettingsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.SettingsButton$$UpdateGraphics
   void _GameCore_Scripts_Settings_UI_SettingsButton__UpdateGraphics
   (_GameCore_Scripts_Settings_UI_SettingsButton_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Settings_UI_SettingsButton__UpdateGraphics_2908540(long *param_1)

{
  uint uVar1;
  long lVar2;
  
                    /* try { // try from 02a08544 to 02b08547 has its CatchHandler @ 02a0854c */
                    /* try { // try from 02a08548 to 02b085a3 has its CatchHandler @ 02a08180 */
  lVar2 = param_1[5];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a08544 with catch @ 02a0854c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a08538 with catch @ 02a08550
                        */
  uVar1 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (lVar2 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a082c0 with catch @ 02a08564
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a084f8 with catch @ 02a08568
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a081d8 with catch @ 02a0856c
                        */
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar2,~uVar1 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

