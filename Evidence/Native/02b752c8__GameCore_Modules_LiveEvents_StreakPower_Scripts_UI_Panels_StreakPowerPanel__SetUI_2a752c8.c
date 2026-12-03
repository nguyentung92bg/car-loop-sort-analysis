/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$SetUI
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__SetUI (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$SetUI
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__SetUI
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__SetUI_2a752c8
               (long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  float fVar15;
  int iStack_34;
  
  if ((bRam000000000646e4d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_0607b8a0);
    FUN_028c25b8(PTR_DAT_0607b8a8);
    FUN_028c25b8(PTR_DAT_0607b8b0);
    FUN_028c25b8(PTR_DAT_0607b8b8);
    FUN_028c25b8(PTR_DAT_0607b8c0);
    FUN_028c25b8(PTR_DAT_0607b8c8);
    FUN_028c25b8(PTR_DAT_0607b8d0);
    FUN_028c25b8(PTR_DAT_0607b8d8);
    FUN_028c25b8(PTR_DAT_0607b8e0);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607b8e8);
    bRam000000000646e4d3 = 1;
  }
  iStack_34 = 0;
  lVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                    (param_1);
  if (lVar5 == 0) goto LAB_02b75708;
  uVar6 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                    ();
  if ((uVar6 & 1) == 0) {
    lVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                      (param_1);
    if (lVar5 == 0) goto LAB_02b75708;
    iVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      ();
    plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                                (param_1);
    if (plVar12 == (long *)0x0) goto LAB_02b75708;
    iVar2 = (**(code **)(*plVar12 + 0x278))(plVar12,*(undefined8 *)(*plVar12 + 0x280));
    iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      (plVar12);
    if (iVar2 <= iVar4) {
      iVar4 = iVar2;
    }
    iStack_34 = 0;
    if (-1 < iVar2) {
      iStack_34 = iVar4;
    }
    iStack_34 = iVar3 - iStack_34;
    if (iStack_34 == 1) {
      puVar10 = (undefined8 *)PTR_DAT_0607b8a0;
      puVar11 = (undefined8 *)PTR_DAT_0607b8c0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar10 = (undefined8 *)PTR_DAT_0607b8a0;
        puVar11 = (undefined8 *)PTR_DAT_0607b8c0;
      }
    }
    else {
      lVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                        (param_1);
      if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x20), lVar5 == 0)) goto LAB_02b75708;
      if ((bRam000000000646e48a & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607b5d8);
        bRam000000000646e48a = 1;
      }
      lVar5 = *(long *)(lVar5 + 0x40);
      if (lVar5 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = *(char *)(lVar5 + 0x50) != '\0';
      }
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar10 = (undefined8 *)PTR_DAT_0607b8c8;
      puVar11 = (undefined8 *)PTR_DAT_0607b8a8;
      if (!bVar1) {
        puVar10 = (undefined8 *)PTR_DAT_0607b8e0;
        puVar11 = (undefined8 *)PTR_DAT_0607b8d8;
      }
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar11,*puVar10,0)
    ;
    lVar14 = *(long *)(param_1 + 0x58);
    lVar5 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,2);
    uVar8 = System_Int32__ToString_4eb01e8(&iStack_34,0);
    if (lVar5 == 0) goto LAB_02b75708;
    if (*(int *)(lVar5 + 0x18) == 0) {
LAB_02b75720:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar5 + 0x20) = uVar8;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),uVar8);
    if (*(uint *)(lVar5 + 0x18) < 2) goto LAB_02b75720;
    *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)PTR_DAT_0607b8b8;
    thunk_FUN_028d9024();
    if (lVar14 == 0) goto LAB_02b75708;
    _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1af38
              (lVar14,uVar7,lVar5,*(undefined8 *)PTR_DAT_06072560,0);
  }
  else {
    lVar5 = *(long *)(param_1 + 0x58);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607b8e8,*(undefined8 *)PTR_DAT_0607b8d0,0);
    if (lVar5 == 0) goto LAB_02b75708;
    _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1ae98
              (lVar5,uVar7,*(undefined8 *)PTR_DAT_0607b8b0,*(undefined8 *)PTR_DAT_06072560,0);
  }
  plVar12 = *(long **)(param_1 + 0x60);
  lVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                    (param_1);
  if (lVar5 == 0) goto LAB_02b75708;
  iVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510()
  ;
  if (iVar3 < 1) {
    fVar15 = 0.0;
  }
  else {
    plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                               (param_1);
    if (plVar9 == (long *)0x0) goto LAB_02b75708;
    iVar4 = (**(code **)(*plVar9 + 0x278))(plVar9,*(undefined8 *)(*plVar9 + 0x280));
    iVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      (plVar9);
    lVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                      (param_1);
    if (lVar5 == 0) goto LAB_02b75708;
    if (iVar4 <= iVar3) {
      iVar3 = iVar4;
    }
    iVar2 = 0;
    if (-1 < iVar4) {
      iVar2 = iVar3;
    }
    iVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      ();
    fVar15 = (float)iVar2 / (float)iVar3;
  }
  if (plVar12 != (long *)0x0) {
    (**(code **)(*plVar12 + 0x428))(fVar15,plVar12,*(undefined8 *)(*plVar12 + 0x430));
    lVar5 = *(long *)(param_1 + 0x80);
    if (lVar5 != 0) {
      lVar14 = 0;
      do {
        uVar13 = (uint)lVar14;
        if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar13) {
          return;
        }
        if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_02b75720;
        lVar5 = *(long *)(lVar5 + lVar14 * 8 + 0x20);
        plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                                    (param_1);
        if (plVar12 == (long *)0x0) break;
        iVar4 = (**(code **)(*plVar12 + 0x278))(plVar12,*(undefined8 *)(*plVar12 + 0x280));
        iVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                          (plVar12);
        if (lVar5 == 0) break;
        if (iVar4 <= iVar3) {
          iVar3 = iVar4;
        }
        iVar2 = 0;
        if (-1 < iVar4) {
          iVar2 = iVar3;
        }
        UnityEngine_Behaviour__set_enabled_5864cc8(lVar5,(int)uVar13 < iVar2,0);
        lVar5 = *(long *)(param_1 + 0x80);
        lVar14 = lVar14 + 1;
      } while (lVar5 != 0);
    }
  }
LAB_02b75708:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

