/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$OnEnable
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnEnable (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$OnEnable
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnEnable
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__OnEnable_2d2cedc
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
                    /* try { // try from 02e2cee8 to 02f2ceff has its CatchHandler @ 02e2d0d8 */
  if ((bRam000000000646fc54 & 1) == 0) {
                    /* try { // try from 02e2cf00 to 02f2cfa7 has its CatchHandler @ 02e2cb98 */
    FUN_028c25b8(PTR_DAT_060788c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0608a4c0);
    bRam000000000646fc54 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if ((lVar6 == 0) ||
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06078700),
     puVar5 = PTR_DAT_0608a4c0, puVar4 = PTR_DAT_060788c8, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e2cfa8 to 02f2cfbf has its CatchHandler @ 02e2d0c4 */
  plVar9 = (long *)(lVar6 + 0x28);
  lVar6 = *plVar9;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
                    /* try { // try from 02e2cfc8 to 02f2cfcb has its CatchHandler @ 02e2d0bc */
  System_Action_object____ctor_3688f8c(uVar7,param_1,*(undefined8 *)puVar5,0);
                    /* try { // try from 02e2cfd0 to 02f2cfd3 has its CatchHandler @ 02e2d0b8 */
                    /* try { // try from 02e2cfd4 to 02f2cfe3 has its CatchHandler @ 02e2cb98 */
  lVar6 = System_Delegate__Combine_4ef94a4(lVar6,uVar7,0);
  if (lVar6 != 0) {
                    /* try { // try from 02e2cfe4 to 02f2cff3 has its CatchHandler @ 02e2d0d8 */
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
                    /* try { // try from 02e2cff4 to 02f2d007 has its CatchHandler @ 02e2cb98 */
    if (lVar8 != 0) {
      *plVar9 = lVar8;
      uVar7 = *(undefined8 *)puVar4;
                    /* try { // try from 02e2d008 to 02f2d017 has its CatchHandler @ 02e2d0c4 */
      lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
      if (lVar8 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar6,uVar7);
  }
                    /* try { // try from 02e2d020 to 02f2d027 has its CatchHandler @ 02e2d0b4 */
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

