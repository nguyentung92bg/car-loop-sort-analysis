/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnGameStatusChanged (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t gameStatus,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__OnGameStatusChanged_2b0694c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646e965 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_0607d768);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e965 = 1;
  }
  lVar12 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar12 != 0) {
    uVar13 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar12,0x200,0);
    if ((uVar13 & 1) == 0) {
      lVar12 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar12 != 0) {
        uVar13 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar12,0x10,0);
        if ((uVar13 & 1) != 0) {
          _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckEventState_2b06d64
                    (param_1);
          uVar13 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
          if ((uVar13 & 1) != 0) {
            if ((bRam000000000646e959 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06074450);
              bRam000000000646e959 = 1;
            }
            if ((param_1[4] != 0) && (plVar9 = *(long **)(param_1[4] + 0x48), plVar9 != (long *)0x0)
               ) {
              auVar20 = (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
              lVar12 = *param_1;
              uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar13 != 0) {
                piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                    /* try { // try from 02c06af0 to 02d06b6b has its CatchHandler @ 02c06af0
                       catch() { ... } // from try @ 02c06af0 with catch @ 02c06af0
                       catch() { ... } // from try @ 02c06bbc with catch @ 02c06af0
                       catch() { ... } // from try @ 02c06c6c with catch @ 02c06af0
                       catch() { ... } // from try @ 02c06cb0 with catch @ 02c06af0
                       catch() { ... } // from try @ 02c06d94 with catch @ 02c06af0 */
                  if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607b660) {
                    /* try { // try from 02c06b6c to 02d06b97 has its CatchHandler @ 02c06c80 */
                    puVar14 = (undefined8 *)(lVar12 + (long)(*piVar17 + 1) * 0x10 + 0x138);
                    goto LAB_02c06b74;
                  }
                  uVar13 = uVar13 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar13 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,1);
LAB_02c06b74:
              uVar6 = (*(code *)*puVar14)(param_1,puVar14[1]);
              lVar12 = *param_1;
              uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar13 != 0) {
                    /* try { // try from 02c06ba0 to 02d06bab has its CatchHandler @ 02c06c70 */
                piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607d768) {
                    puVar14 = (undefined8 *)(lVar12 + (long)(*piVar17 + 4) * 0x10 + 0x138);
                    goto LAB_02c06bdc;
                  }
                    /* try { // try from 02c06bb0 to 02d06bbb has its CatchHandler @ 02c06c6c */
                  uVar13 = uVar13 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar13 != 0);
              }
                    /* try { // try from 02c06bbc to 02d06c5f has its CatchHandler @ 02c06af0 */
              puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d768,4);
LAB_02c06bdc:
              uVar6 = (*(code *)*puVar14)(param_1,uVar6,puVar14[1]);
              if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06072490);
              }
              _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseInventoryItemCollectableAmount_2ba9414
                        (auVar20._0_8_,auVar20._8_8_,0,uVar6,0);
              if ((bRam000000000646e95b & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06074450);
                bRam000000000646e95b = 1;
              }
              if ((param_1[4] != 0) && (lVar12 = *(long *)(param_1[4] + 0x60), lVar12 != 0)) {
                *(undefined4 *)(lVar12 + 0x14) = *(undefined4 *)(lVar12 + 0x10);
                return;
              }
            }
            goto LAB_02c06c6c;
          }
        }
                    /* try { // try from 02c06c60 to 02d06c63 has its CatchHandler @ 02c06c7c */
                    /* try { // try from 02c06c64 to 02d06c67 has its CatchHandler @ 02c06c78 */
                    /* try { // try from 02c06c68 to 02d06c6b has its CatchHandler @ 02c06c74 */
        return;
      }
    }
    else {
      lVar12 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                         (param_1);
      if (((param_1[4] != 0) && (lVar16 = *(long *)(param_1[4] + 0x60), lVar16 != 0)) &&
         (lVar12 != 0)) {
        iVar7 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                          (lVar12,*(undefined4 *)(lVar16 + 0x10),0);
        lVar12 = *param_1;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607b660) {
              puVar14 = (undefined8 *)(lVar12 + (long)(*piVar17 + 10) * 0x10 + 0x138);
              goto LAB_02c06b28;
            }
            uVar13 = uVar13 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar13 != 0);
        }
        puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,10);
LAB_02c06b28:
        (*(code *)*puVar14)(param_1,puVar14[1]);
        lVar12 = param_1[4];
        if (lVar12 != 0) {
          *(undefined4 *)(lVar12 + 0x68) = 0;
          *(int *)(lVar12 + 0x8c) = *(int *)(lVar12 + 0x8c) + 1;
          puVar1 = PTR_DAT_060713c8;
          puVar2 = PTR_DAT_0606d8f8;
          if ((bRam000000000646e978 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074450);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            FUN_028c25b8(PTR_DAT_060713c8);
            bRam000000000646e978 = 1;
          }
          uVar18 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar18,0);
          if ((uVar13 & 1) == 0) {
            return;
          }
          lVar12 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                             (param_1);
          if (((param_1[4] != 0) && (lVar16 = *(long *)(param_1[4] + 0x60), lVar16 != 0)) &&
             (lVar12 != 0)) {
            iVar8 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                              (lVar12,*(undefined4 *)(lVar16 + 0x10),0);
            puVar2 = PTR_DAT_06073c58;
            if (iVar8 == iVar7) {
              return;
            }
            lVar12 = **(long **)(*(long *)puVar1 + 0xb8);
            if (lVar12 != 0) {
              if ((bRam000000000646d9eb & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06074450,iVar7,0);
                FUN_028c25b8(PTR_DAT_06073c58);
                FUN_028c25b8(PTR_DAT_060744a0);
                FUN_028c25b8(PTR_DAT_060744a8);
                FUN_028c25b8(PTR_DAT_060744b0);
                FUN_028c25b8(PTR_DAT_06074418);
                FUN_028c25b8(PTR_DAT_06074460);
                FUN_028c25b8(PTR_DAT_060744b8);
                FUN_028c25b8(PTR_DAT_060744c0);
                bRam000000000646d9eb = 1;
              }
              if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
                return;
              }
              lVar16 = ElephantSDK_Params__New_2dd9498(0);
              plVar9 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                         ();
              if ((plVar9 != (long *)0x0) &&
                 (uVar18 = (**(code **)(*plVar9 + 600))(plVar9,*(undefined8 *)(*plVar9 + 0x260)),
                 lVar16 != 0)) {
                lVar16 = ElephantSDK_Params__Set_2dd97e4
                                   (lVar16,*(undefined8 *)PTR_DAT_06074460,uVar18,0);
                lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                   ();
                if ((lVar10 != 0) && ((*(long *)(lVar10 + 0x20) != 0 && (lVar16 != 0)))) {
                  lVar16 = ElephantSDK_Params__Set_2dd94e8
                                     (lVar16,*(undefined8 *)PTR_DAT_06074418,
                                      *(int *)(*(long *)(lVar10 + 0x20) + 0x50) + 1,0);
                  lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                     ();
                  if ((lVar10 != 0) && ((*(long *)(lVar10 + 0x20) != 0 && (lVar16 != 0)))) {
                    lVar16 = ElephantSDK_Params__Set_2dd94e8
                                       (lVar16,*(undefined8 *)PTR_DAT_060744b8,
                                        *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x88),0);
                    lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                       ();
                    if ((lVar10 != 0) && ((*(long *)(lVar10 + 0x20) != 0 && (lVar16 != 0)))) {
                      lVar16 = ElephantSDK_Params__Set_2dd94e8
                                         (lVar16,*(undefined8 *)PTR_DAT_060744a8,
                                          *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x8c),0);
                      lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                         ();
                      if (lVar10 != 0) {
                        lVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                           (lVar10,0);
                        lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                           ();
                        if ((((lVar11 != 0) &&
                             (lVar11 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                                                 (lVar11,0), lVar11 != 0)) && (lVar10 != 0)) &&
                           ((uVar6 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                               (lVar10,*(undefined4 *)(lVar11 + 0x10),0),
                            lVar16 != 0 &&
                            (lVar16 = ElephantSDK_Params__Set_2dd94e8
                                                (lVar16,*(undefined8 *)PTR_DAT_060744c0,uVar6,0),
                            lVar16 != 0)))) {
                          lVar16 = ElephantSDK_Params__Set_2dd94e8
                                             (lVar16,*(undefined8 *)PTR_DAT_060744a0,iVar7,0);
                          puVar2 = PTR_DAT_06073130;
                          uVar18 = *(undefined8 *)PTR_DAT_060744b0;
                          if ((bRam000000000646d9e8 & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06073130);
                            FUN_028c25b8(PTR_DAT_06072c18);
                            FUN_028c25b8(PTR_DAT_0606d8f8);
                            bRam000000000646d9e8 = 1;
                          }
                          puVar1 = PTR_DAT_0606d8f8;
                          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                    (lVar12,lVar16);
                          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                            ();
                          lVar10 = *(long *)puVar2;
                          if (*(int *)(lVar10 + 0xe0) == 0) {
                            FUN_028c272c(lVar10);
                            lVar10 = *(long *)puVar2;
                          }
                          uVar19 = **(undefined8 **)(lVar10 + 0xb8);
                          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar19,0);
                          puVar2 = PTR_DAT_06072c18;
                          if ((uVar13 & 1) == 0) {
                            return;
                          }
                          uVar19 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                             (lVar12);
                          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                            FUN_028c272c(*(long *)puVar2);
                          }
                          puVar2 = PTR_DAT_06072c18;
                          if ((bRam00000000064701cf & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06072c18);
                            bRam00000000064701cf = 1;
                          }
                          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          puVar5 = PTR_DAT_0608d638;
                          puVar4 = PTR_DAT_0608d630;
                          puVar1 = PTR_DAT_06073130;
                          puVar2 = PTR_DAT_0606e950;
                          if ((bRam00000000064701dc & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_0606d9b0);
                            FUN_028c25b8(PTR_DAT_06073130);
                            FUN_028c25b8(PTR_DAT_0608d640);
                            FUN_028c25b8(PTR_DAT_06072c18);
                            FUN_028c25b8(PTR_DAT_0606e950);
                            FUN_028c25b8(PTR_DAT_0606d8f8);
                            FUN_028c25b8(PTR_DAT_0608d630);
                            FUN_028c25b8(PTR_DAT_0608d530);
                            FUN_028c25b8(PTR_DAT_0608d648);
                            FUN_028c25b8(PTR_DAT_0608d638);
                            bRam00000000064701dc = 1;
                          }
                          puVar3 = PTR_DAT_0606d8f8;
                          uStack_54 = uVar6;
                          uVar15 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
                          uVar15 = System_String__Format_4d38604
                                             (*(undefined8 *)puVar4,uVar18,uVar15,lVar16,0);
                          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar15,0);
                          lVar12 = *(long *)puVar1;
                          if (*(int *)(lVar12 + 0xe0) == 0) {
                            FUN_028c272c();
                            lVar12 = *(long *)puVar1;
                          }
                          uVar15 = **(undefined8 **)(lVar12 + 0xb8);
                          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                            FUN_028c272c(*(long *)puVar3);
                          }
                          uVar13 = UnityEngine_Object__op_Equality_58695f4(uVar15,0,0);
                          puVar2 = PTR_DAT_0608d530;
                          if ((uVar13 & 1) != 0) {
                            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                              FUN_028c272c();
                            }
                            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
                            return;
                          }
                          lVar12 = ElephantSDK_EventData__CreateEventData_2ddab10();
                          if (lVar12 != 0) {
                            *(undefined8 *)(lVar12 + 0x110) = uVar18;
                            thunk_FUN_028d9024(lVar12 + 0x110,uVar18);
                            *(undefined4 *)(lVar12 + 0x118) = uVar6;
                            lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                            if (lVar10 != 0) {
                              *(undefined4 *)(lVar12 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
                              uVar13 = System_String__IsNullOrEmpty_4d38190(uVar19,0);
                              if ((uVar13 & 1) != 0) {
                                lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                                if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0))
                                goto LAB_02ee0684;
                                uVar19 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
                              }
                              *(undefined8 *)(lVar12 + 0x120) = uVar19;
                              thunk_FUN_028d9024(lVar12 + 0x120,uVar19);
                              *(undefined8 *)(lVar12 + 0x128) = 0;
                              lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                              if (lVar10 != 0) {
                                uVar18 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8
                                                   (lVar10,0);
                                *(undefined8 *)(lVar12 + 0x2c0) = uVar18;
                                thunk_FUN_028d9024(lVar12 + 0x2c0);
                                if (lVar16 != 0) {
                                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                                    FUN_028c272c();
                                  }
                                  ElephantSDK_Elephant__MapParams_2de354c(lVar16,lVar12);
                                }
                                uVar18 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                                ElephantSDK_ElephantRequest___ctor_2ddaa78
                                          (uVar18,*(undefined8 *)PTR_DAT_0608d648,lVar12);
                                lVar12 = *(long *)puVar1;
                                if (*(int *)(lVar12 + 0xe0) == 0) {
                                  FUN_028c272c();
                                  lVar12 = *(long *)puVar1;
                                }
                                if (**(long **)(lVar12 + 0xb8) != 0) {
                                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                            (**(long **)(lVar12 + 0xb8),uVar18);
                                  return;
                                }
                              }
                            }
                          }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                      }
                    }
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_02c06c6c:
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c06bb0 with catch @ 02c06c6c
                       try { // try from 02c06c6c to 02d06c97 has its CatchHandler @ 02c06af0 */
  FUN_028c284c();
}

