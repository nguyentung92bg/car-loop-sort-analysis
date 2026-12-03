/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeBottomBar
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeBottomBar (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, bool raceFinished, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeBottomBar
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeBottomBar
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, bool
   raceFinished, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeBottomBar_2b7d7fc
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long alStack_c0 [3];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
                    /* try { // try from 02c7d810 to 02d7d81f has its CatchHandler @ 02c7d820 */
  if ((bRam000000000646eda3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c7d72c with catch @ 02c7d820
                       catch() { ... } // from try @ 02c7d810 with catch @ 02c7d820 */
                    /* try { // try from 02c7d824 to 02d7d827 has its CatchHandler @ 02c7d830 */
                    /* try { // try from 02c7d828 to 02d7d833 has its CatchHandler @ 02c7d38c */
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* catch() { ... } // from try @ 02c7d824 with catch @ 02c7d830 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06080260);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607b378);
    FUN_028c25b8(PTR_DAT_060778b8);
    FUN_028c25b8(PTR_DAT_0607b2d0);
    bRam000000000646eda3 = 1;
  }
  puVar9 = (undefined8 *)PTR_DAT_0607b378;
  puVar3 = PTR_DAT_0607b2d0;
  puVar2 = PTR_DAT_060727c8;
  puVar1 = PTR_DAT_060711c8;
  if ((param_2 & 1) == 0) {
    puVar9 = (undefined8 *)PTR_DAT_060778b8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar9 = (undefined8 *)PTR_DAT_060778b8;
    }
  }
  else {
    uVar5 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists_2b7c7d0
                      ();
                    /* try { // try from 02c7d8b8 to 02d7d947 has its CatchHandler @ 02c7d8b8
                       catch() { ... } // from try @ 02c7d8b8 with catch @ 02c7d8b8
                       catch() { ... } // from try @ 02c7dc18 with catch @ 02c7d8b8
                       catch() { ... } // from try @ 02c7dd44 with catch @ 02c7d8b8
                       catch() { ... } // from try @ 02c7dddc with catch @ 02c7d8b8
                       catch() { ... } // from try @ 02c7dec0 with catch @ 02c7d8b8 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    if ((uVar5 & 1) == 0) {
      puVar9 = (undefined8 *)puVar3;
    }
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,0,0);
  lVar10 = *(long *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02c7d948 to 02d7d957 has its CatchHandler @ 02c7ddac */
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
                    /* try { // try from 02c7d968 to 02d7d96f has its CatchHandler @ 02c7dda8 */
  if ((lVar7 != 0) &&
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073320),
     lVar7 != 0)) {
    if (*(char *)(lVar7 + 0x18) == '\0') {
      bVar4 = false;
    }
    else {
      lVar7 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService_2b7c6f8
                        ();
      if (lVar7 == 0) goto LAB_02c7d9f4;
                    /* try { // try from 02c7d97c to 02d7d97f has its CatchHandler @ 02c7dd98 */
      bVar4 = *(char *)(lVar7 + 0x20) != '\0';
    }
    puVar1 = PTR_DAT_06080260;
                    /* try { // try from 02c7d994 to 02d7d99b has its CatchHandler @ 02c7dd84 */
                    /* try { // try from 02c7d9a4 to 02d7d9b3 has its CatchHandler @ 02c7dd7c */
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar1,0);
    puVar1 = PTR_DAT_0608a420;
    if (lVar10 != 0) {
      if ((bRam000000000646fc73 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608a420);
        bRam000000000646fc73 = 1;
      }
      uStack_80 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      alStack_c0[1] = 0;
      alStack_c0[0] = 0;
      _uStack_a8 = 0;
      alStack_c0[2] = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      thunk_FUN_028d9024((ulong)&uStack_e0 | 8,0);
      alStack_c0[0] = lVar10;
      thunk_FUN_028d9024(alStack_c0,lVar10);
      uStack_c8 = CONCAT71(uStack_c8._1_7_,bVar4);
      _uStack_a8 = _uStack_a8 & 0xffffffffffffff00;
      alStack_c0[2] = uVar6;
      thunk_FUN_028d9024(alStack_c0 + 2,uVar6);
      _uStack_a8 = CONCAT44(0x3f800000,uStack_a8);
      alStack_c0[1] = 0;
      thunk_FUN_028d9024(alStack_c0 + 1,0);
      uStack_98 = uVar8;
      thunk_FUN_028d9024(&uStack_98,uVar8);
      lVar7 = *(long *)puVar1;
      uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
      lVar10 = *(long *)(lVar7 + 0x38);
      if (lVar10 == 0) {
        FUN_028afdac(lVar7);
        lVar10 = *(long *)(lVar7 + 0x38);
      }
      _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_d__10__MoveNext_28f721c
                (&uStack_e0,*(undefined8 *)(lVar10 + 0x10));
      FUN_029d9c44((ulong)&uStack_e0 | 8,0);
      return;
    }
  }
LAB_02c7d9f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

