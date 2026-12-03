/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__OnGameStatusChanged (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__OnGameStatusChanged_2a7bc0c
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02b7bc18 to 02c7bc1b has its CatchHandler @ 02b7bd4c */
  if ((bRam000000000646e51b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e51b = 1;
  }
                    /* try { // try from 02b7bc54 to 02c7bc7b has its CatchHandler @ 02b7bd54 */
  lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar9 != 0) {
    uVar10 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar9,0x10,0);
    if ((uVar10 & 1) == 0) {
      lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar9 != 0) {
        uVar10 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar9,0x200,0);
        if ((uVar10 & 1) == 0) {
          return;
        }
        if ((bRam000000000646e51c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073f18);
          FUN_028c25b8(PTR_DAT_06074910);
          FUN_028c25b8(PTR_DAT_060743f8);
          FUN_028c25b8(PTR_DAT_06073898);
          bRam000000000646e51c = 1;
        }
        if (param_1[4] != 0) {
          iVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                            (param_1[4],0,0);
          if ((bRam000000000646e508 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073f18);
            bRam000000000646e508 = 1;
          }
          puVar1 = PTR_DAT_060743f8;
          plVar12 = (long *)param_1[4];
          if (plVar12 != (long *)0x0) {
            if (iVar3 < 0) {
              lVar9 = *plVar12;
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060743f8) {
                    puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                    goto LAB_02b7bf28;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_060743f8,4);
LAB_02b7bf28:
              iVar3 = (*(code *)*puVar8)(plVar12,puVar8[1]);
            }
            else {
              lVar9 = *plVar12;
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074910) {
                    puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xe) * 0x10 + 0x138);
                    goto LAB_02b7be7c;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06074910,0xe);
LAB_02b7be7c:
              iVar4 = (*(code *)*puVar8)(plVar12,iVar3,puVar8[1]);
              if ((bRam000000000646e508 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073f18);
                bRam000000000646e508 = 1;
              }
              plVar12 = (long *)param_1[4];
              if (plVar12 == (long *)0x0) goto LAB_02b7c13c;
              lVar9 = *plVar12;
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                    puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                    goto LAB_02b7bf04;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar1,4);
LAB_02b7bf04:
              iVar3 = (*(code *)*puVar8)(plVar12,puVar8[1]);
              iVar3 = iVar3 - iVar4;
            }
            if (iVar3 < 1) {
              return;
            }
            _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckCachedScore_2a7ae4c
                      (param_1,1);
            plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_TokenData_2a79b18
                                        (param_1);
            if (plVar12 != (long *)0x0) {
              (**(code **)(*plVar12 + 0x198))(plVar12,-iVar3,0xb,*(undefined8 *)(*plVar12 + 0x1a0));
              plVar12 = (long *)param_1[4];
              if (plVar12 != (long *)0x0) {
                *(undefined1 *)((long)plVar12 + 0x5c) = 1;
                if ((bRam000000000646e508 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073f18);
                  bRam000000000646e508 = 1;
                  plVar12 = (long *)param_1[4];
                  if (plVar12 == (long *)0x0) goto LAB_02b7c13c;
                }
                lVar9 = *plVar12;
                uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                      puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                      goto LAB_02b7bffc;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar1,2);
LAB_02b7bffc:
                (*(code *)*puVar8)(plVar12,puVar8[1]);
                if ((bRam000000000646e508 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073f18);
                  bRam000000000646e508 = 1;
                }
                plVar12 = (long *)param_1[4];
                if (plVar12 != (long *)0x0) {
                  lVar9 = *plVar12;
                  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar10 != 0) {
                    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                        puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 6) * 0x10 + 0x138);
                        goto LAB_02b7c07c;
                      }
                      uVar10 = uVar10 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar10 != 0);
                  }
                  puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar1,6);
LAB_02b7c07c:
                  auVar13 = (*(code *)*puVar8)(plVar12,puVar8[1]);
                  if (param_1[4] != 0) {
                    _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogScoreChanged_2a7b3b0
                              (auVar13._0_8_,auVar13._8_8_,auVar13._0_8_ >> 0x20,
                               *(undefined4 *)(param_1[4] + 0x60));
                    if ((bRam000000000646e508 & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_06073f18);
                      bRam000000000646e508 = 1;
                    }
                    plVar12 = (long *)param_1[4];
                    if (plVar12 != (long *)0x0) {
                      lVar9 = *plVar12;
                      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                      if (uVar10 != 0) {
                        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 6) * 0x10 + 0x138);
                            goto LAB_02b7c110;
                          }
                          uVar10 = uVar10 - 1;
                          piVar11 = piVar11 + 4;
                        } while (uVar10 != 0);
                      }
                      puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar1,6);
LAB_02b7c110:
                      uVar10 = (*(code *)*puVar8)(plVar12,puVar8[1]);
                      puVar1 = PTR_DAT_060713c8;
                      if (param_1[4] != 0) {
                        uVar2 = *(undefined4 *)(param_1[4] + 0x60);
                        if ((bRam000000000646e527 & 1) == 0) {
                          FUN_028c25b8(PTR_DAT_060713c8,uVar10 >> 0x20,uVar2);
                          bRam000000000646e527 = 1;
                        }
                        lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
                        if (lVar9 != 0) {
                          if ((bRam000000000646da37 & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06073f18,uVar10 >> 0x20,uVar2,0);
                            FUN_028c25b8(PTR_DAT_0606d978);
                            FUN_028c25b8(PTR_DAT_06074948);
                            FUN_028c25b8(PTR_DAT_06074958);
                            FUN_028c25b8(PTR_DAT_06074460);
                            FUN_028c25b8(PTR_DAT_060744b8);
                            FUN_028c25b8(PTR_DAT_06074900);
                            bRam000000000646da37 = 1;
                          }
                          plVar12 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                                      (lVar9);
                          if (plVar12 != (long *)0x0) {
                            iVar3 = (**(code **)(*plVar12 + 0x278))
                                              (plVar12,*(undefined8 *)(*plVar12 + 0x280));
                            if (iVar3 <= (int)(uVar10 >> 0x20)) {
                              return;
                            }
                            lVar5 = ElephantSDK_Params__New_2dd9498(0);
                            plVar12 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                                        (lVar9);
                            if (((plVar12 != (long *)0x0) &&
                                (uVar6 = (**(code **)(*plVar12 + 600))
                                                   (plVar12,*(undefined8 *)(*plVar12 + 0x260)),
                                lVar5 != 0)) &&
                               (lVar5 = ElephantSDK_Params__Set_2dd97e4
                                                  (lVar5,*(undefined8 *)PTR_DAT_06074460,uVar6,0),
                               lVar5 != 0)) {
                              lVar5 = ElephantSDK_Params__Set_2dd94e8
                                                (lVar5,*(undefined8 *)PTR_DAT_06074900,uVar2,0);
                              lVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                                (lVar9);
                              if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) && (lVar5 != 0))
                              {
                                lVar5 = ElephantSDK_Params__Set_2dd94e8
                                                  (lVar5,*(undefined8 *)PTR_DAT_06074948,
                                                   *(undefined4 *)(*(long *)(lVar7 + 0x20) + 0x50),0
                                                  );
                                lVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                                  (lVar9);
                                if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) && (lVar5 != 0)
                                   ) {
                                  uVar6 = ElephantSDK_Params__Set_2dd94e8
                                                    (lVar5,*(undefined8 *)PTR_DAT_060744b8,
                                                     *(undefined4 *)(*(long *)(lVar7 + 0x20) + 0x68)
                                                     ,0);
                                  uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                                    ();
                                  System_Nullable_int____ctor_37d569c
                                            (&stack0xffffffffffffffd8,uVar2,
                                             *(undefined8 *)PTR_DAT_0606d978);
                                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                                            (lVar9,*(undefined8 *)PTR_DAT_06074958,uVar6,0);
                                  return;
                                }
                              }
                            }
                          }
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_02b7c13c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if (iVar3 == 3) {
        if ((bRam000000000646e51e & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06074910);
          bRam000000000646e51e = 1;
        }
        iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
        if (iVar3 == 2) {
          if ((bRam000000000646e508 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073f18);
            bRam000000000646e508 = 1;
          }
          plVar12 = (long *)param_1[4];
          if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar9 = *plVar12;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074910) {
                puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                goto LAB_02b7add4;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06074910,2);
LAB_02b7add4:
          uVar10 = (*(code *)*puVar8)(plVar12,puVar8[1]);
          if ((uVar10 & 1) != 0) {
            (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
          }
        }
        iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
        if ((iVar3 == 3) &&
           (iVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount_2a79c74
                              (param_1,0), iVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x02b7ae44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
          return;
        }
        return;
      }
      uVar10 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
      if ((uVar10 & 1) == 0) {
                    /* try { // try from 02b7bd38 to 02c7bd3b has its CatchHandler @ 02b7bd44 */
                    /* try { // try from 02b7bd3c to 02c7bd6b has its CatchHandler @ 02b7bb30 */
        return;
      }
      plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_TokenData_2a79b18
                                  (param_1);
      if (plVar12 != (long *)0x0) {
                    /* try { // try from 02b7bcf0 to 02c7bcf7 has its CatchHandler @ 02b7bd40 */
        auVar13 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
        uVar6 = auVar13._8_8_;
                    /* try { // try from 02b7bcf8 to 02c7bd37 has its CatchHandler @ 02b7bb30 */
        if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_06072490;
        if ((bRam000000000646ef41 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072490,uVar6,0,1,0);
          bRam000000000646ef41 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                           (auVar13._0_8_,uVar6);
        if ((uVar10 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                            (auVar13._0_8_,uVar6);
          if (lVar9 != 0) {
            *(int *)(lVar9 + 0x28) = *(int *)(lVar9 + 0x28) + 1;
            return;
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7bcf0 with catch @ 02b7bd40
                        */
  FUN_028c284c();
}

