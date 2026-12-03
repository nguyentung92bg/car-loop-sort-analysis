/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$OnMultiplyRewardsClicked
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__OnMultiplyRewardsClicked (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$OnMultiplyRewardsClicked
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__OnMultiplyRewardsClicked
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__OnMultiplyRewardsClicked_2d2a8e0
               (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  
  puVar6 = PTR_DAT_0608a448;
  if ((bRam000000000646fc43 & 1) == 0) {
                    /* try { // try from 02e2a910 to 02f2a92f has its CatchHandler @ 02e2ab4c */
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0608a450);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06073c78);
                    /* try { // try from 02e2a94c to 02f2a953 has its CatchHandler @ 02e2ab3c */
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0608a458);
    FUN_028c25b8(PTR_DAT_0608a448);
                    /* try { // try from 02e2a970 to 02f2a977 has its CatchHandler @ 02e2ab38 */
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0608a460);
                    /* try { // try from 02e2a988 to 02f2a993 has its CatchHandler @ 02e2ab34 */
    FUN_028c25b8(PTR_DAT_06080bd8);
    bRam000000000646fc43 = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Object___ctor_4ef61b4(lVar10,0);
  puVar6 = PTR_DAT_06073c78;
  if (lVar10 != 0) {
    *(undefined8 *)(lVar10 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x18),param_1);
    lVar11 = **(long **)(*(long *)puVar6 + 0xb8);
                    /* try { // try from 02e2a9dc to 02f2aa5b has its CatchHandler @ 02e2ab50 */
    if ((lVar11 != 0) &&
       (lVar11 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object__2f3397c
                           (lVar11,1,*(undefined8 *)PTR_DAT_0608a450), puVar4 = PTR_DAT_060710f8,
       lVar11 != 0)) {
      *(undefined4 *)(lVar10 + 0x20) = *(undefined4 *)(lVar11 + 0x2c);
      puVar8 = PTR_DAT_0608a460;
      puVar7 = PTR_DAT_0608a458;
      puVar5 = PTR_DAT_060723e0;
      puVar3 = PTR_DAT_0606e0d8;
      puVar2 = PTR_DAT_0606da70;
      if (**(long **)(*(long *)puVar4 + 0xb8) != 0) {
        iVar9 = _GameCore_Scripts_Levels_LevelSystem__GetCollectedLevelCoinsAmount_2913fd8
                          (**(long **)(*(long *)puVar4 + 0xb8),0);
        iVar1 = *(int *)(lVar10 + 0x20);
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02e2aa5c to 02f2ab2b has its CatchHandler @ 02e2a82c */
        _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
                  (lVar11,0,0,(iVar1 + -1) * iVar9,0);
        plVar17 = (long *)(lVar10 + 0x10);
        *plVar17 = lVar11;
        thunk_FUN_028d9024(plVar17,lVar11);
        lVar11 = **(long **)(*(long *)puVar6 + 0xb8);
        uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Action___ctor_4e298ac(uVar12,lVar10,*(undefined8 *)puVar7,0);
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Action___ctor_4e298ac(uVar13,0,*(undefined8 *)puVar8,0);
        plVar14 = (long *)FUN_028c269c(*(undefined8 *)puVar2,1);
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar17;
          if ((lVar10 != 0) &&
             (lVar15 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
            uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar12,0);
          }
          if ((int)plVar14[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar14[4] = lVar10;
          thunk_FUN_028d9024(plVar14 + 4,lVar10);
          if (lVar11 != 0) {
                    /* try { // try from 02e2ab2c to 02f2ab2f has its CatchHandler @ 02e2ab44 */
                    /* catch() { ... } // from try @ 02e2a8c0 with catch @ 02e2ab30
                       try { // try from 02e2ab30 to 02f2ab73 has its CatchHandler @ 02e2a82c */
            uVar16 = _GameCore_Scripts_Ads_Managers_AdManager__TryToShowRewardedAd_2990d5c
                               (lVar11,1,0,uVar12,uVar13,plVar14,0);
                    /* catch() { ... } // from try @ 02e2a988 with catch @ 02e2ab34 */
                    /* catch() { ... } // from try @ 02e2a970 with catch @ 02e2ab38 */
                    /* catch() { ... } // from try @ 02e2a94c with catch @ 02e2ab3c */
                    /* catch() { ... } // from try @ 02e2a8d4 with catch @ 02e2ab40 */
                    /* catch() { ... } // from try @ 02e2ab2c with catch @ 02e2ab44 */
                    /* catch() { ... } // from try @ 02e2a8c4 with catch @ 02e2ab48 */
                    /* catch() { ... } // from try @ 02e2a910 with catch @ 02e2ab4c */
            if (((uVar16 & 1) == 0) &&
               (lVar10 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8), lVar10 != 0)) {
                    /* catch() { ... } // from try @ 02e2a9dc with catch @ 02e2ab50 */
                    /* try { // try from 02e2ab74 to 02f2ab8b has its CatchHandler @ 02e2ad9c */
                    /* WARNING: Could not recover jumptable at 0x02e2ab7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),*(undefined8 *)PTR_DAT_06080bd8,
                         *(undefined8 *)(lVar10 + 0x28));
              return;
            }
                    /* try { // try from 02e2ab8c to 02f2ac33 has its CatchHandler @ 02e2a82c */
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

