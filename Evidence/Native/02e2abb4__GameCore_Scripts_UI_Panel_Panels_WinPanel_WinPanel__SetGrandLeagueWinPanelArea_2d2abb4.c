/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetGrandLeagueWinPanelArea
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetGrandLeagueWinPanelArea (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetGrandLeagueWinPanelArea
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetGrandLeagueWinPanelArea
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetGrandLeagueWinPanelArea_2d2abb4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646fc44 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a418);
    FUN_028c25b8(PTR_DAT_0608a468);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646fc44 = 1;
  }
  puVar2 = PTR_DAT_0608a418;
  plVar8 = (long *)**(undefined8 **)(*(long *)puVar1 + 0xb8);
  if (plVar8 != (long *)0x0) {
    lVar5 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    /* try { // try from 02e2ac34 to 02f2ac4b has its CatchHandler @ 02e2ad88 */
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0608a418) {
                    /* try { // try from 02e2ac70 to 02f2ac7f has its CatchHandler @ 02e2ad9c */
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_02e2ac78;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
                    /* try { // try from 02e2ac54 to 02f2ac57 has its CatchHandler @ 02e2ad80 */
      } while (uVar6 != 0);
    }
                    /* try { // try from 02e2ac5c to 02f2ac5f has its CatchHandler @ 02e2ad7c */
                    /* try { // try from 02e2ac60 to 02f2ac6f has its CatchHandler @ 02e2a82c */
    puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0608a418,1);
LAB_02e2ac78:
                    /* try { // try from 02e2ac80 to 02f2ac93 has its CatchHandler @ 02e2a82c */
    uVar6 = (*(code *)*puVar4)(plVar8,puVar4[1]);
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 02e2ac94 to 02f2aca3 has its CatchHandler @ 02e2ad88 */
      lVar5 = *plVar8;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      lVar9 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      if (uVar6 != 0) {
                    /* try { // try from 02e2acb0 to 02f2acb7 has its CatchHandler @ 02e2ad78 */
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
                    /* try { // try from 02e2acbc to 02f2ad0f has its CatchHandler @ 02e2ad70 */
          if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02e2acf8;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02e2acf8:
      uVar3 = (*(code *)*puVar4)(plVar8,puVar4[1]);
                    /* try { // try from 02e2ad14 to 02f2ad2b has its CatchHandler @ 02e2ad6c */
                    /* try { // try from 02e2ad30 to 02f2ad67 has its CatchHandler @ 02e2ad68 */
      if ((lVar9 != 0) &&
         (plVar8 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                     (lVar9,uVar3,*(undefined8 *)(param_1 + 0x70),0,0,0,0,
                                      *(undefined8 *)PTR_DAT_0608a468), plVar8 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02e2ad50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar8 + 0x208))(plVar8,*(undefined8 *)(*plVar8 + 0x210));
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

