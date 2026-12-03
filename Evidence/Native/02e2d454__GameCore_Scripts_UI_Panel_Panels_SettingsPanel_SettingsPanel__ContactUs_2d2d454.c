/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$ContactUs
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__ContactUs (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$ContactUs
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__ContactUs
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__ContactUs_2d2d454(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_06072c18;
                    /* try { // try from 02e2d458 to 02f2d45b has its CatchHandler @ 02e2d470 */
                    /* catch() { ... } // from try @ 02e2d438 with catch @ 02e2d45c
                       try { // try from 02e2d45c to 02f2d4a3 has its CatchHandler @ 02e2d144 */
                    /* catch() { ... } // from try @ 02e2d420 with catch @ 02e2d460 */
                    /* catch() { ... } // from try @ 02e2d1ec with catch @ 02e2d464 */
                    /* catch() { ... } // from try @ 02e2d1f4 with catch @ 02e2d468 */
                    /* catch() { ... } // from try @ 02e2d1c8 with catch @ 02e2d46c */
  if ((bRam000000000646fc57 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e2d458 with catch @ 02e2d470 */
                    /* catch() { ... } // from try @ 02e2d1b4 with catch @ 02e2d474 */
                    /* catch() { ... } // from try @ 02e2d214 with catch @ 02e2d478 */
    FUN_028c25b8(PTR_DAT_06072c18);
                    /* catch() { ... } // from try @ 02e2d1b0 with catch @ 02e2d480
                       catch() { ... } // from try @ 02e2d2f0 with catch @ 02e2d480 */
    bRam000000000646fc57 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06073130;
  if ((bRam00000000064701af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_0608d4c8);
    bRam00000000064701af = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = *(long **)(**(long **)(lVar2 + 0xb8) + 0x168);
  if (plVar6 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0608d4c8) {
        puVar3 = (undefined8 *)(lVar2 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_02ede8fc;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0608d4c8,2);
LAB_02ede8fc:
                    /* WARNING: Could not recover jumptable at 0x02ede90c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar6,puVar3[1]);
  return;
}

