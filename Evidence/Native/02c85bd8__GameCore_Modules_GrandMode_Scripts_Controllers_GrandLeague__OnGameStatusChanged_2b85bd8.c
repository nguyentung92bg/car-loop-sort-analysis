/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$OnGameStatusChanged
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnGameStatusChanged (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02f6dbcc) */
/* WARNING: Removing unreachable block (ram,0x02f6dbd4) */
/* WARNING: Removing unreachable block (ram,0x02f6dc34) */
/* WARNING: Removing unreachable block (ram,0x02f6dc3c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc48) */
/* WARNING: Removing unreachable block (ram,0x02f6dc50) */
/* WARNING: Removing unreachable block (ram,0x02f6dc68) */
/* WARNING: Removing unreachable block (ram,0x02f6dc70) */
/* WARNING: Removing unreachable block (ram,0x02f6dc98) */
/* WARNING: Removing unreachable block (ram,0x02f6dc7c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc88) */
/* WARNING: Removing unreachable block (ram,0x02f6dca8) */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$OnGameStatusChanged
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnGameStatusChanged
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnGameStatusChanged_2b85bd8
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int extraout_var;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  int *piVar16;
  long *plVar17;
  long lVar18;
  undefined1 auVar19 [16];
  
  if ((bRam000000000646edf7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646edf7 = 1;
  }
  lVar11 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
  if ((lVar11 != 0) && (*(int *)(lVar11 + 0x14) == 2)) {
    auVar19 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds_2b7bf30
                        (param_1);
    puVar6 = PTR_DAT_06070f10;
    if ((0 < auVar19._8_8_) && ((auVar19._0_8_ & 0xff) != 0)) {
      if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
        uVar12 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                           (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x10,0);
        if ((uVar12 & 1) == 0) {
          if (**(long **)(*(long *)puVar6 + 0xb8) != 0) {
            uVar12 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                               (**(long **)(*(long *)puVar6 + 0xb8),0x200,0);
            if ((uVar12 & 1) == 0) {
              return;
            }
                    /* try { // try from 02c85d6c to 02d85df3 has its CatchHandler @ 02c85d6c
                       catch() { ... } // from try @ 02c85d6c with catch @ 02c85d6c
                       catch() { ... } // from try @ 02c85fd8 with catch @ 02c85d6c
                       catch() { ... } // from try @ 02c860c8 with catch @ 02c85d6c
                       catch() { ... } // from try @ 02c86120 with catch @ 02c85d6c
                       catch() { ... } // from try @ 02c86204 with catch @ 02c85d6c */
            lVar11 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                               (param_1);
            if (lVar11 == 0) {
              return;
            }
            if (*(long *)(lVar11 + 0x80) == 0) {
              return;
            }
            lVar11 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                               (param_1);
            if (lVar11 != 0) {
              lVar11 = *(long *)(lVar11 + 0x80);
              if (lVar11 != 0) {
                *(undefined8 *)(lVar11 + 0x10) = 0;
                *(int *)(lVar11 + 0x18) = *(int *)(lVar11 + 0x18) + 1;
              }
              puVar6 = PTR_DAT_06070ee8;
              if ((bRam000000000646edf6 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06072c18);
                FUN_028c25b8(PTR_DAT_06070ee8);
                FUN_028c25b8(PTR_DAT_06071070);
                FUN_028c25b8(PTR_DAT_06075d20);
                bRam000000000646edf6 = 1;
              }
              puVar4 = PTR_DAT_06071070;
              uVar9 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                                (param_1);
              uVar10 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                                 (0);
              if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar6);
              }
              puVar5 = PTR_DAT_06075d20;
              puVar6 = PTR_DAT_06072c18;
              uVar9 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar9,uVar10,0);
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar4);
              }
              _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                        (*(undefined8 *)puVar5,uVar9,0);
              if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar4 = PTR_DAT_0608d4e8;
              puVar6 = PTR_DAT_0608d4d0;
              if ((bRam00000000064701b2 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0608d4d0);
                FUN_028c25b8(PTR_DAT_0608d4e8);
                bRam00000000064701b2 = 1;
              }
              ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,*(undefined8 *)puVar4,0);
              lVar11 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000647094b & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073130,0);
                FUN_028c25b8(PTR_DAT_06070ee8);
                FUN_028c25b8(PTR_DAT_06091b98);
                FUN_028c25b8(PTR_DAT_06091c28);
                FUN_028c25b8(PTR_DAT_06091c30);
                FUN_028c25b8(PTR_DAT_06091c38);
                bRam000000000647094b = 1;
              }
              puVar6 = PTR_DAT_06090d80;
              lVar18 = *(long *)(lVar11 + 0x10);
              if (lVar18 == 0) {
                uVar9 = *(undefined8 *)PTR_DAT_06091c28;
                uVar10 = *(undefined8 *)PTR_DAT_06091c30;
                if ((bRam00000000064708bd & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d9b0);
                  FUN_028c25b8(PTR_DAT_06073130);
                  FUN_028c25b8(PTR_DAT_06090d80);
                  FUN_028c25b8(PTR_DAT_0606e120);
                  FUN_028c25b8(PTR_DAT_060751d0);
                  FUN_028c25b8(PTR_DAT_06090db8);
                  FUN_028c25b8(PTR_DAT_06089e38);
                  FUN_028c25b8(PTR_DAT_06089e30);
                  FUN_028c25b8(PTR_DAT_0606df20);
                  FUN_028c25b8(PTR_DAT_06080c80);
                  bRam00000000064708bd = 1;
                }
                puVar5 = PTR_DAT_0606df20;
                puVar4 = PTR_DAT_0606d9b0;
                if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
                  uVar13 = System_String__Concat_4d381b0
                                     (*(undefined8 *)PTR_DAT_06089e30,uVar9,
                                      *(undefined8 *)PTR_DAT_06089e38,uVar10,0);
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar4);
                  }
                  UnityEngine_Debug__LogError_58356a8(uVar13,0);
                }
                ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar9,uVar10);
                return;
              }
              if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar9 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar18,0);
              if (*(long *)(lVar11 + 0x18) != 0) {
                uVar12 = System_String__op_Equality_4d37bc0
                                   (*(undefined8 *)(*(long *)(lVar11 + 0x18) + 0x18),uVar9,0);
                puVar6 = PTR_DAT_06090d80;
                if ((uVar12 & 1) != 0) {
                  uVar9 = *(undefined8 *)PTR_DAT_06091c28;
                  uVar10 = *(undefined8 *)PTR_DAT_06091c38;
                  if ((bRam00000000064708bc & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_0606d9b0);
                    FUN_028c25b8(PTR_DAT_06090d80);
                    FUN_028c25b8(PTR_DAT_06089e38);
                    FUN_028c25b8(PTR_DAT_06089e30);
                    FUN_028c25b8(PTR_DAT_0606df30);
                    bRam00000000064708bc = 1;
                  }
                  puVar5 = PTR_DAT_0606df30;
                  puVar4 = PTR_DAT_0606d9b0;
                  if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
                    uVar13 = System_String__Concat_4d381b0
                                       (*(undefined8 *)PTR_DAT_06089e30,uVar9,
                                        *(undefined8 *)PTR_DAT_06089e38,uVar10,0);
                    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar4);
                    }
                    UnityEngine_Debug__Log_5835098(uVar13,0);
                  }
                  uVar13 = *(undefined8 *)puVar5;
                  if ((bRam00000000064708be & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06073130);
                    FUN_028c25b8(PTR_DAT_060751d0);
                    FUN_028c25b8(PTR_DAT_0606e340);
                    FUN_028c25b8(PTR_DAT_06085d90);
                    bRam00000000064708be = 1;
                  }
                  uVar12 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
                  if ((uVar12 & 1) != 0) {
                    lVar11 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
                    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if (*(int *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar11 + 0x20) = uVar13;
                    thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x20),uVar13);
                    puVar6 = PTR_DAT_06085d90;
                    if (*(uint *)(lVar11 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
                    thunk_FUN_028d9024();
                    if (*(uint *)(lVar11 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar11 + 0x30) = uVar9;
                    thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x30),uVar9);
                    if (*(uint *)(lVar11 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)puVar6;
                    thunk_FUN_028d9024();
                    if (*(uint *)(lVar11 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar11 + 0x40) = uVar10;
                    thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x40),uVar10);
                    uVar9 = System_String__Concat_4d382b8(lVar11,0);
                    puVar6 = PTR_DAT_06073130;
                    lVar11 = *(long *)PTR_DAT_06073130;
                    if (*(int *)(lVar11 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar11 = *(long *)puVar6;
                    }
                    if ((**(long **)(lVar11 + 0xb8) != 0) &&
                       (plVar17 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x178),
                       plVar17 != (long *)0x0)) {
                      lVar11 = *plVar17;
                      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                      if (uVar12 != 0) {
                        piVar16 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060751d0) {
                            puVar14 = (undefined8 *)(lVar11 + (long)(*piVar16 + 10) * 0x10 + 0x138);
                            goto LAB_02f77428;
                          }
                          uVar12 = uVar12 - 1;
                          piVar16 = piVar16 + 4;
                        } while (uVar12 != 0);
                      }
                      puVar14 = (undefined8 *)FUN_028afe54(plVar17,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                      (*(code *)*puVar14)(plVar17,uVar9,puVar14[1]);
                    }
                  }
                  return;
                }
                lVar18 = *(long *)(lVar11 + 0x18);
                if (lVar18 != 0) {
                  *(undefined8 *)(lVar18 + 0x18) = uVar9;
                  *(int *)(lVar18 + 0x10) = *(int *)(lVar18 + 0x10) + 1;
                  thunk_FUN_028d9024((undefined8 *)(lVar18 + 0x18),uVar9);
                  ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar11);
                  puVar6 = PTR_DAT_06073130;
                  lVar18 = *(long *)PTR_DAT_06073130;
                  if (*(int *)(lVar18 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar18 = *(long *)puVar6;
                  }
                  if (((**(long **)(lVar18 + 0xb8) != 0) &&
                      (lVar18 = *(long *)(**(long **)(lVar18 + 0xb8) + 0x118), lVar18 != 0)) &&
                     (lVar18 = *(long *)(lVar18 + 0xa0), lVar18 != 0)) {
                    if (*(char *)(lVar18 + 0x67) == '\0') {
                      return;
                    }
                    lVar18 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
                    System_Object___ctor_4ef61b4(lVar18,0);
                    lVar15 = *(long *)(lVar11 + 0x18);
                    if ((lVar15 != 0) && (lVar18 != 0)) {
                      *(undefined4 *)(lVar18 + 0x10) = *(undefined4 *)(lVar15 + 0x10);
                      *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(lVar15 + 0x18);
                      thunk_FUN_028d9024();
                      if ((bRam000000000647094c & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_06073130);
                        bRam000000000647094c = 1;
                      }
                      puVar6 = PTR_DAT_06073130;
                      if (*(char *)(lVar11 + 0x39) != '\0') {
                        plVar17 = (long *)(lVar11 + 0x40);
                        if (*plVar17 != 0) {
                          if (lVar18 == 0) goto LAB_02f80ba8;
                          if (*(int *)(lVar18 + 0x10) <= *(int *)(*plVar17 + 0x10)) {
                            return;
                          }
                        }
                        *plVar17 = lVar18;
                        if (iRam0000000006698fc8 != 0) {
                          puVar1 = (ulong *)(((ulong)plVar17 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                          do {
                            cVar2 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                            if (bVar3) {
                              *puVar1 = *puVar1 | 1L << ((ulong)plVar17 >> 0xc & 0x3f);
                              cVar2 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar2 != '\0');
                        }
                        return;
                      }
                      lVar15 = *(long *)PTR_DAT_06073130;
                      if (*(int *)(lVar15 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar15 = *(long *)puVar6;
                      }
                      lVar15 = **(long **)(lVar15 + 0xb8);
                      lVar11 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                         (lVar11,lVar18);
                      if (lVar15 != 0) {
                        if (lVar11 == 0) {
                          thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                          uVar10 = thunk_FUN_0287a350();
                          uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                          System_NullReferenceException___ctor_4eb53a4(uVar10,uVar9,0);
                        }
                        else {
                          if (pcRam0000000006480778 == (code *)0x0) {
                            pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                          }
                          uVar12 = (*pcRam0000000006480778)(lVar15);
                          if ((uVar12 & 1) != 0) {
                            if (pcRam0000000006480788 == (code *)0x0) {
                              pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                            }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*pcRam0000000006480788)(lVar15,lVar11);
                            return;
                          }
                          thunk_FUN_0284d920(PTR_DAT_060737f0);
                          uVar10 = thunk_FUN_0287a350();
                          uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                          System_ArgumentException___ctor_4e29fdc(uVar10,uVar9,0);
                        }
                        uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                        FUN_028c271c(uVar10,uVar9);
                      }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
        else {
          lVar11 = **(long **)(*(long *)PTR_DAT_060710f8 + 0xb8);
          if (lVar11 != 0) {
            uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60(lVar11,0);
            _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134(lVar11,uVar7,0);
            iVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier_2b7c444
                              (param_1,0);
            if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06072770);
            }
            auVar19 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(8,0,0);
            uVar9 = auVar19._8_8_;
            if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar6 = PTR_DAT_06072490;
            if ((bRam000000000646ef40 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06072490,uVar9,0,iVar8 * extraout_var,0);
              bRam000000000646ef40 = 1;
            }
            if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                               (auVar19._0_8_,uVar9);
            if ((uVar12 & 1) != 0) {
              if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar11 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                                 (auVar19._0_8_,uVar9);
              if (lVar11 != 0) {
                *(int *)(lVar11 + 0x28) = iVar8 * extraout_var;
              }
            }
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

