/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$RestartGame
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__RestartGame (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$RestartGame
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__RestartGame
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__RestartGame_2d2ee58(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [8];
  
  puVar1 = PTR_DAT_06070fe0;
                    /* try { // try from 02e2ee70 to 02f2ee77 has its CatchHandler @ 02e2f050 */
  if ((bRam000000000646fc69 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646fc69 = 1;
  }
                    /* try { // try from 02e2ee94 to 02f2ee9b has its CatchHandler @ 02e2f04c */
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02e2eeac to 02f2eeb7 has its CatchHandler @ 02e2f048 */
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),0,*(undefined8 *)(lVar3 + 0x28));
  }
  puVar2 = PTR_DAT_06070ff0;
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (*(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40) != 0)) {
    if ((bRam000000000646e1fc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070ff0,0);
      FUN_028c25b8(PTR_DAT_060728d0);
      bRam000000000646e1fc = 1;
    }
    puVar1 = PTR_DAT_060728d8;
    lVar3 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar3 != 0) {
      uVar4 = *(undefined8 *)PTR_DAT_060728d0;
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
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

