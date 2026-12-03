/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$<InitializeButtons>g__LoadMenu|15_0
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel___InitializeButtons_g__LoadMenu_15_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$<InitializeButtons>g__LoadMenu|15_0
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel___InitializeButtons_g__LoadMenu_15_0
   (const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel___InitializeButtons_g__LoadMenu_15_0_2d2f220
               (void)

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
  
  puVar1 = PTR_DAT_06070ff0;
                    /* try { // try from 02e2f228 to 02f2f26f has its CatchHandler @ 02e2f270 */
  if ((bRam000000000646fc6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_060803a8);
    bRam000000000646fc6c = 1;
  }
  puVar2 = PTR_DAT_060728d8;
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02e2f228 with catch @ 02e2f270 */
                    /* catch() { ... } // from try @ 02e2f1f0 with catch @ 02e2f274 */
                    /* catch() { ... } // from try @ 02e2f1e4 with catch @ 02e2f278 */
                    /* catch() { ... } // from try @ 02e2f194 with catch @ 02e2f27c */
                    /* catch() { ... } // from try @ 02e2f18c with catch @ 02e2f280 */
    uVar4 = *(undefined8 *)PTR_DAT_060803a8;
                    /* catch() { ... } // from try @ 02e2f16c with catch @ 02e2f288
                       catch() { ... } // from try @ 02e2f1cc with catch @ 02e2f288 */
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
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Scripts_Loading_SceneLoader__LoadScene_d__12__MoveNext_290fb44(&uStack_a0);
    FUN_029d9c44((ulong)&uStack_a0 | 8,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e2f290 to 02f2f2a3 has its CatchHandler @ 02e2f2ac */
  FUN_028c284c();
}

