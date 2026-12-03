/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__OnGameStatusChanged (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, int32_t gameStatus,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__OnGameStatusChanged_2a6b468
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  
  puVar2 = PTR_DAT_06070f10;
                    /* try { // try from 02b6b474 to 02c6b477 has its CatchHandler @ 02b6b57c */
                    /* try { // try from 02b6b480 to 02c6b49f has its CatchHandler @ 02b6b580 */
  if ((bRam000000000646e4a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e4a0 = 1;
  }
  lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar10 == 0) {
LAB_02b6b5ac:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b6b430 with catch @ 02b6b5ac */
    FUN_028c284c();
  }
  uVar11 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar10,0x200,0);
  if ((uVar11 & 1) == 0) {
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar10 != 0) {
      uVar11 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar10,0x10,0);
      if ((uVar11 & 1) != 0) {
        param_1[7] = 0;
        thunk_FUN_028d9024(param_1 + 7,0);
        uVar11 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
        if ((uVar11 & 1) != 0) {
          plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TokenData_2a6a42c
                                      (param_1);
          if (plVar12 != (long *)0x0) {
            auVar14 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
            uVar8 = auVar14._8_8_;
            if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
              FUN_028c272c();
            }
                    /* try { // try from 02b6b564 to 02c6b567 has its CatchHandler @ 02b6b59c */
            puVar2 = PTR_DAT_06072490;
                    /* try { // try from 02b6b568 to 02c6b56b has its CatchHandler @ 02b6b598 */
                    /* try { // try from 02b6b56c to 02c6b56f has its CatchHandler @ 02b6b594 */
                    /* try { // try from 02b6b570 to 02c6b573 has its CatchHandler @ 02b6b58c */
                    /* try { // try from 02b6b574 to 02c6b577 has its CatchHandler @ 02b6b588 */
                    /* try { // try from 02b6b578 to 02c6b5c7 has its CatchHandler @ 02b6b28c */
                    /* catch() { ... } // from try @ 02b6b474 with catch @ 02b6b57c */
                    /* catch() { ... } // from try @ 02b6b480 with catch @ 02b6b580 */
            if ((bRam000000000646ef41 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06072490,uVar8,0,1,0);
              bRam000000000646ef41 = 1;
            }
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                               (auVar14._0_8_,uVar8);
            if ((uVar11 & 1) != 0) {
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar10 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                                 (auVar14._0_8_,uVar8);
              if (lVar10 != 0) {
                *(int *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) + 1;
                return;
              }
            }
            return;
          }
          goto LAB_02b6b5ac;
        }
                    /* catch() { ... } // from try @ 02b6b4c8 with catch @ 02b6b584 */
                    /* catch() { ... } // from try @ 02b6b574 with catch @ 02b6b588 */
        uVar11 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                           (param_1);
        puVar2 = PTR_DAT_0607b5c0;
                    /* catch() { ... } // from try @ 02b6b570 with catch @ 02b6b58c */
        if ((uVar11 & 1) != 0) {
          if ((bRam000000000646e48d & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0607b5c0);
            FUN_028c25b8(PTR_DAT_0607b600);
            bRam000000000646e48d = 1;
          }
          lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                             (param_1,*(undefined8 *)puVar2);
          if (lVar10 != 0) {
            plVar12 = *(long **)(lVar10 + 0x58);
            if (plVar12 == (long *)0x0) {
              lVar10 = 0;
            }
            else {
              lVar10 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
            }
            if (param_1 != (long *)0x0) {
              param_1 = param_1 + 7;
              *param_1 = lVar10;
              thunk_FUN_028d9024(param_1);
              param_1 = (long *)*param_1;
              if (param_1 == (long *)0x0) {
                return;
              }
              lVar10 = *param_1;
              uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar11 != 0) {
                piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607b600) {
                    puVar9 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                    goto LAB_02b6a2b0;
                  }
                  uVar11 = uVar11 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar11 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b600,0);
LAB_02b6a2b0:
                    /* WARNING: Could not recover jumptable at 0x02b6a2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar9)(param_1,puVar9[1]);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
                    /* catch() { ... } // from try @ 02b6b450 with catch @ 02b6b5a0 */
                    /* catch() { ... } // from try @ 02b6b3a8 with catch @ 02b6b5a4 */
                    /* catch() { ... } // from try @ 02b6b3d8 with catch @ 02b6b5a8 */
      return;
    }
    goto LAB_02b6b5ac;
  }
                    /* try { // try from 02b6b4c8 to 02c6b4cf has its CatchHandler @ 02b6b584 */
  uVar11 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsStreakResettable_2a6a960
                     (param_1);
                    /* try { // try from 02b6b4d0 to 02c6b563 has its CatchHandler @ 02b6b28c */
  if ((uVar11 & 1) == 0) {
    return;
  }
  if ((bRam000000000646e49f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e49f = 1;
  }
  iVar6 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar6 == 2) {
    bVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                      (param_1);
  }
  else {
    bVar4 = 0;
  }
  puVar2 = PTR_DAT_060713c8;
  iVar7 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  iVar6 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                    (param_1);
  if (iVar7 <= iVar6) {
    iVar6 = iVar7;
  }
  iVar1 = 0;
  if (-1 < iVar7) {
    iVar1 = iVar6;
  }
  (**(code **)(*param_1 + 0x508))(param_1,0,*(undefined8 *)(*param_1 + 0x510));
  _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreakIndex_2a6b2b0(param_1);
  if (iVar1 < 1) {
    if ((bVar4 & 1) == 0) {
      return;
    }
  }
  else {
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar10 == 0) goto LAB_02b6b464;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerStepChanged_2946310
              (lVar10,iVar1,0);
    if ((bVar4 & 0 < iVar1) == 0) {
      return;
    }
  }
  puVar3 = PTR_DAT_06073c58;
  lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar10 != 0) {
    if ((bRam000000000646da43 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073c58,0);
      FUN_028c25b8(PTR_DAT_0606d978);
      FUN_028c25b8(PTR_DAT_060749c8);
      bRam000000000646da43 = 1;
    }
    if (**(char **)(*(long *)puVar3 + 0xb8) == '\0') {
      uVar8 = ElephantSDK_Params__New_2dd9498(0);
      uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                        ();
      System_Nullable_int____ctor_37d569c
                (&stack0xffffffffffffffd8,uVar5,*(undefined8 *)PTR_DAT_0606d978);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                (lVar10,*(undefined8 *)PTR_DAT_060749c8,uVar8,0);
    }
    return;
  }
LAB_02b6b464:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

