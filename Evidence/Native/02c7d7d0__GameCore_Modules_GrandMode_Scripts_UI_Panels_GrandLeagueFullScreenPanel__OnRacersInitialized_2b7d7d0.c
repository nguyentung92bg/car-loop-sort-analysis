/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$OnRacersInitialized
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__OnRacersInitialized (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$OnRacersInitialized
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__OnRacersInitialized
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__OnRacersInitialized_2b7d7d0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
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
  
  uVar6 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished_2b7c8ac
                    ();
  if ((uVar6 & 1) != 0) {
    _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__TryToClaimTournamentRewards_2b7d328
              (param_1);
  }
  uVar5 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished_2b7c8ac
                    ();
  if ((bRam000000000646eda3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06080260);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607b378);
    FUN_028c25b8(PTR_DAT_060778b8);
    FUN_028c25b8(PTR_DAT_0607b2d0);
    bRam000000000646eda3 = 1;
  }
  puVar10 = (undefined8 *)PTR_DAT_0607b378;
  puVar3 = PTR_DAT_0607b2d0;
  puVar2 = PTR_DAT_060727c8;
  puVar1 = PTR_DAT_060711c8;
  if ((uVar5 & 1) == 0) {
    puVar10 = (undefined8 *)PTR_DAT_060778b8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar10 = (undefined8 *)PTR_DAT_060778b8;
    }
  }
  else {
    uVar6 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_ClaimableRewardExists_2b7c7d0
                      ();
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    if ((uVar6 & 1) == 0) {
      puVar10 = (undefined8 *)puVar3;
    }
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar10,0,0);
  lVar11 = *(long *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
  if ((lVar8 != 0) &&
     (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06073320),
     lVar8 != 0)) {
    if (*(char *)(lVar8 + 0x18) == '\0') {
      bVar4 = false;
    }
    else {
      lVar8 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService_2b7c6f8
                        ();
      if (lVar8 == 0) goto LAB_02c7d9f4;
      bVar4 = *(char *)(lVar8 + 0x20) != '\0';
    }
    puVar1 = PTR_DAT_06080260;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar9,param_1,*(undefined8 *)puVar1,0);
    puVar1 = PTR_DAT_0608a420;
    if (lVar11 != 0) {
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
      alStack_c0[0] = lVar11;
      thunk_FUN_028d9024(alStack_c0,lVar11);
      uStack_c8 = CONCAT71(uStack_c8._1_7_,bVar4);
      _uStack_a8 = _uStack_a8 & 0xffffffffffffff00;
      alStack_c0[2] = uVar7;
      thunk_FUN_028d9024(alStack_c0 + 2,uVar7);
      _uStack_a8 = CONCAT44(0x3f800000,uStack_a8);
      alStack_c0[1] = 0;
      thunk_FUN_028d9024(alStack_c0 + 1,0);
      uStack_98 = uVar9;
      thunk_FUN_028d9024(&uStack_98,uVar9);
      lVar8 = *(long *)puVar1;
      uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
      lVar11 = *(long *)(lVar8 + 0x38);
      if (lVar11 == 0) {
        FUN_028afdac(lVar8);
        lVar11 = *(long *)(lVar8 + 0x38);
      }
      _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_d__10__MoveNext_28f721c
                (&uStack_e0,*(undefined8 *)(lVar11 + 0x10));
      FUN_029d9c44((ulong)&uStack_e0 | 8,0);
      return;
    }
  }
LAB_02c7d9f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

