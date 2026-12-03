/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$<LoadNextScene>g__LoadScene|24_0
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel___LoadNextScene_g__LoadScene_24_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$<LoadNextScene>g__LoadScene|24_0
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel___LoadNextScene_g__LoadScene_24_0 (const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel___LoadNextScene_g__LoadScene_24_0_2d2b000
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646fc4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060803a8);
                    /* try { // try from 02e2b040 to 02f2b10f has its CatchHandler @ 02e2ae08 */
    bRam000000000646fc4a = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar4 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94(lVar3,0);
    uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar4,0);
    puVar2 = PTR_DAT_06070ff0;
    if ((uVar5 & 1) == 0) {
      lVar3 = **(long **)(*(long *)PTR_DAT_06070ff0 + 0xb8);
      if (lVar3 == 0) goto LAB_02e2b0d0;
      uVar4 = *(undefined8 *)PTR_DAT_060803a8;
    }
    else {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if ((lVar3 == 0) || (*(long *)(lVar3 + 0x40) == 0)) goto LAB_02e2b0d0;
      if ((bRam000000000646e1fc & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070ff0,0);
        FUN_028c25b8(PTR_DAT_060728d0);
        bRam000000000646e1fc = 1;
      }
      lVar3 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = *(undefined8 *)PTR_DAT_060728d0;
    }
    puVar1 = PTR_DAT_060728d8;
    if ((bRam000000000646d875 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060728d8);
      bRam000000000646d875 = 1;
    }
    alStack_80[3] = 0;
    alStack_80[2] = 0;
    alStack_80[5] = 0;
    alStack_80[4] = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    alStack_80[1] = 0;
    alStack_80[0] = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
    alStack_80[0] = lVar3;
    thunk_FUN_028d9024(alStack_80,lVar3);
    uStack_88 = uVar4;
    thunk_FUN_028d9024(&uStack_88,uVar4);
    alStack_80[1] = 0;
    thunk_FUN_028d9024(alStack_80 + 1,0);
    alStack_80[2] = alStack_80[2] & 0xffffffffffffff00;
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Scripts_Loading_SceneLoader__LoadScene_d__12__MoveNext_290fb44(&uStack_a0);
    FUN_029d9c44((ulong)&uStack_a0 | 8,0);
    return;
  }
LAB_02e2b0d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

