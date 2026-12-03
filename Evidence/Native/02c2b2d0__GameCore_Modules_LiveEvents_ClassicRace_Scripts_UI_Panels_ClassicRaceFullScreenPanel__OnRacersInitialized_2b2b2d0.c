/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$OnRacersInitialized
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__OnRacersInitialized (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$OnRacersInitialized
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__OnRacersInitialized
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__OnRacersInitialized_2b2b2d0
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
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
  
  puVar1 = PTR_DAT_0607e608;
  if ((bRam000000000646eacc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e608);
    bRam000000000646eacc = 1;
  }
  _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__SetDescriptionText_2b2b160
            (param_1);
  lVar10 = *(long *)puVar1;
  uVar9 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_RaceFinished_38c29a8
                    (param_1,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0xa8));
  if ((uVar9 & 1) != 0) {
    _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___TryToClaimRewards_38c3da8
              (param_1,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0xe8));
  }
  uVar3 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_RaceFinished_38c29a8
                    (param_1,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0xa8));
  lVar10 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0xf0);
  if ((bRam0000000006471f57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d9d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607b378);
    FUN_028c25b8(PTR_DAT_060778b8);
    FUN_028c25b8(PTR_DAT_0607b2d0);
    bRam0000000006471f57 = 1;
  }
  if ((uVar3 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_039c3a24;
    uVar9 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    puVar5 = (undefined8 *)PTR_DAT_0607b2d0;
    if ((uVar9 & 1) == 0) {
      puVar5 = (undefined8 *)PTR_DAT_060778b8;
    }
  }
  else {
    plVar4 = (long *)_GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_LiveEvent_38c27c4
                               (param_1,*(undefined8 *)
                                         (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x30));
    if (plVar4 == (long *)0x0) goto LAB_039c3a24;
    lVar11 = *plVar4;
    uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar9 != 0) {
      piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0607d9d8) {
          puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 6) * 0x10 + 0x138);
          goto LAB_039c38d0;
        }
        uVar9 = uVar9 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607d9d8,6);
LAB_039c38d0:
    lVar11 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    puVar5 = (undefined8 *)PTR_DAT_0607b2d0;
    if (lVar11 != 0) {
      puVar5 = (undefined8 *)PTR_DAT_0607b378;
    }
  }
  puVar1 = PTR_DAT_060727c8;
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar5,0,0);
  lVar11 = *(long *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
  if ((lVar7 != 0) &&
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073320),
     lVar7 != 0)) {
    if (*(char *)(lVar7 + 0x18) == '\0') {
      bVar2 = false;
    }
    else {
      lVar7 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_TournamentService_38c2900
                        ();
      if (lVar7 == 0) goto LAB_039c3a24;
      bVar2 = *(char *)(lVar7 + 0x20) != '\0';
    }
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac
              (uVar8,param_1,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0xd8),0);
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
      uStack_c8 = CONCAT71(uStack_c8._1_7_,bVar2);
      _uStack_a8 = _uStack_a8 & 0xffffffffffffff00;
      alStack_c0[2] = uVar6;
      thunk_FUN_028d9024(alStack_c0 + 2,uVar6);
      _uStack_a8 = CONCAT44(0x3f800000,uStack_a8);
      alStack_c0[1] = 0;
      thunk_FUN_028d9024(alStack_c0 + 1,0);
      uStack_98 = uVar8;
      thunk_FUN_028d9024(&uStack_98,uVar8);
      lVar11 = *(long *)puVar1;
      uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
      lVar10 = *(long *)(lVar11 + 0x38);
      if (lVar10 == 0) {
        FUN_028afdac(lVar11);
        lVar10 = *(long *)(lVar11 + 0x38);
      }
      _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_d__10__MoveNext_28f721c
                (&uStack_e0,*(undefined8 *)(lVar10 + 0x10));
      FUN_029d9c44((ulong)&uStack_e0 | 8,0);
      return;
    }
  }
LAB_039c3a24:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

