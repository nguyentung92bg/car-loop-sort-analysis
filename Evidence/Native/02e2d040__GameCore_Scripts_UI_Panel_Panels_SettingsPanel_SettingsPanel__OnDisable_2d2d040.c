/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$OnDisable
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnDisable (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$OnDisable
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnDisable
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnDisable_2d2d040
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  puVar4 = PTR_DAT_060727c8;
  if ((bRam000000000646fc55 & 1) == 0) {
                    /* try { // try from 02e2d064 to 02f2d0ab has its CatchHandler @ 02e2d0ac */
    FUN_028c25b8(PTR_DAT_060788c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0608a4c0);
    bRam000000000646fc55 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02e2d064 with catch @ 02e2d0ac */
                    /* catch() { ... } // from try @ 02e2d02c with catch @ 02e2d0b0 */
                    /* catch() { ... } // from try @ 02e2d020 with catch @ 02e2d0b4 */
  if (cRam000000000646e0a3 == '\0') {
                    /* catch() { ... } // from try @ 02e2cfd0 with catch @ 02e2d0b8 */
                    /* catch() { ... } // from try @ 02e2cfc8 with catch @ 02e2d0bc */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02e2cfa8 with catch @ 02e2d0c4
                       catch() { ... } // from try @ 02e2d008 with catch @ 02e2d0c4 */
    cRam000000000646e0a3 = '\x01';
  }
                    /* try { // try from 02e2d0cc to 02f2d0df has its CatchHandler @ 02e2d0e8 */
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02e2cee8 with catch @ 02e2d0d8
                       catch() { ... } // from try @ 02e2cfe4 with catch @ 02e2d0d8 */
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
                    /* try { // try from 02e2d0e0 to 02f2d0eb has its CatchHandler @ 02e2cb98 */
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
                    /* catch() { ... } // from try @ 02e2d0cc with catch @ 02e2d0e8 */
  if ((lVar6 == 0) ||
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06078700),
     puVar5 = PTR_DAT_0608a4c0, puVar4 = PTR_DAT_060788c8, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(lVar6 + 0x28);
  lVar6 = *plVar9;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
  System_Action_object____ctor_3688f8c(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar6 = System_Delegate__Remove_4ef969c(lVar6,uVar7,0);
                    /* try { // try from 02e2d144 to 02f2d1af has its CatchHandler @ 02e2d144
                       catch() { ... } // from try @ 02e2d144 with catch @ 02e2d144
                       catch() { ... } // from try @ 02e2d378 with catch @ 02e2d144
                       catch() { ... } // from try @ 02e2d45c with catch @ 02e2d144
                       catch() { ... } // from try @ 02e2d4bc with catch @ 02e2d144
                       catch() { ... } // from try @ 02e2d5b8 with catch @ 02e2d144
                       catch() { ... } // from try @ 02e2d5f4 with catch @ 02e2d144
                       catch() { ... } // from try @ 02e2d6ec with catch @ 02e2d144 */
  if (lVar6 != 0) {
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 != 0) {
      *plVar9 = lVar8;
      uVar7 = *(undefined8 *)puVar4;
      lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
      if (lVar8 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar6,uVar7);
  }
  *plVar9 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

