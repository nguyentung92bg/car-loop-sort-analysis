/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$LogConfirmedUnlocks
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LogConfirmedUnlocks (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$LogConfirmedUnlocks
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LogConfirmedUnlocks
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LogConfirmedUnlocks_2a56188
               (long *param_1)

{
  ulong *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  int *piVar17;
  undefined8 uVar18;
  long lVar19;
  long *plVar20;
  
  if ((bRam000000000646e3f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0607af78);
    bRam000000000646e3f8 = 1;
  }
  iVar8 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar8 == 2) {
    uVar11 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)PTR_DAT_0607aed0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
    if ((uVar12 & 1) != 0) {
      lVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
      if (lVar13 != 0) {
        uVar12 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8
                           (lVar13,0);
        if ((uVar12 & 1) == 0) {
          return;
        }
        lVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
        if (lVar13 != 0) {
          uVar11 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_TotalScore_2cc3028
                             (lVar13,0);
          if (*(int *)(*(long *)PTR_DAT_0607af78 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_0607af78);
          }
          uVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClampToInt_2a566e8(uVar11)
          ;
          iVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetUnlockedStageCount_2a5816c
                            (param_1,uVar9);
          puVar7 = PTR_DAT_060713c8;
          if (param_1[4] != 0) {
            iVar2 = *(int *)(param_1[4] + 0x94);
            if (iVar8 == iVar2) {
              return;
            }
            if (-1 < iVar2) {
              iVar10 = iVar2;
              if (iVar2 < iVar8) {
                do {
                  if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_02b56410;
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopChestUnlocked_2947c14
                            (**(long **)(*(long *)puVar7 + 0xb8),iVar10,0);
                  iVar10 = iVar10 + 1;
                } while (iVar8 != iVar10);
              }
              if ((bRam000000000646e3ae & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06074a48);
                bRam000000000646e3ae = 1;
              }
              plVar20 = (long *)param_1[4];
              if (plVar20 == (long *)0x0) goto LAB_02b56410;
              lVar13 = *plVar20;
              uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar12 != 0) {
                piVar17 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06074a58) {
                    puVar14 = (undefined8 *)(lVar13 + (long)(*piVar17 + 3) * 0x10 + 0x138);
                    goto LAB_02b5639c;
                  }
                  uVar12 = uVar12 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar12 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(plVar20,*(long *)PTR_DAT_06074a58,3);
LAB_02b5639c:
              iVar10 = (*(code *)*puVar14)(plVar20,puVar14[1]);
              if ((iVar2 < iVar8) && (iVar8 == iVar10)) {
                if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02b56410;
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopProgressCompleted_29472c8
                          (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
              }
            }
            if (param_1[4] != 0) {
              *(int *)(param_1[4] + 0x94) = iVar8;
              lVar13 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
              if (lVar13 != 0) {
                if ((bRam000000000646e86f & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06072c18,0);
                  FUN_028c25b8(PTR_DAT_06070ee8);
                  FUN_028c25b8(PTR_DAT_06071070);
                  FUN_028c25b8(PTR_DAT_06075d28);
                  bRam000000000646e86f = 1;
                }
                puVar5 = PTR_DAT_06071070;
                puVar7 = PTR_DAT_06070ee8;
                if (*(char *)(lVar13 + 0x60) == '\0') {
                  return;
                }
                uVar18 = *(undefined8 *)(lVar13 + 0x58);
                uVar11 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                                   (0);
                if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar7);
                }
                puVar6 = PTR_DAT_06075d28;
                puVar7 = PTR_DAT_06072c18;
                uVar11 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar18,uVar11,0);
                uVar11 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar11,0);
                if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar5);
                }
                _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                          (*(undefined8 *)puVar6,uVar11,0);
                if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar5 = PTR_DAT_0608d4e8;
                puVar7 = PTR_DAT_0608d4d0;
                if ((bRam00000000064701b2 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0608d4d0);
                  FUN_028c25b8(PTR_DAT_0608d4e8);
                  bRam00000000064701b2 = 1;
                }
                ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar7,*(undefined8 *)puVar5,0);
                lVar13 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
                if (lVar13 == 0) {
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
                puVar7 = PTR_DAT_06090d80;
                lVar19 = *(long *)(lVar13 + 0x10);
                if (lVar19 == 0) {
                  uVar11 = *(undefined8 *)PTR_DAT_06091c28;
                  uVar18 = *(undefined8 *)PTR_DAT_06091c30;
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
                  puVar6 = PTR_DAT_0606df20;
                  puVar5 = PTR_DAT_0606d9b0;
                  if (*(char *)(*(long *)(*(long *)puVar7 + 0xb8) + 8) != '\0') {
                    uVar15 = System_String__Concat_4d381b0
                                       (*(undefined8 *)PTR_DAT_06089e30,uVar11,
                                        *(undefined8 *)PTR_DAT_06089e38,uVar18,0);
                    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar5);
                    }
                    UnityEngine_Debug__LogError_58356a8(uVar15,0);
                  }
                  ElephantSDK_ElephantLog__AddBreadcrumb_2e77280
                            (*(undefined8 *)puVar6,uVar11,uVar18);
                  return;
                }
                if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar11 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar19,0);
                if (*(long *)(lVar13 + 0x18) != 0) {
                  uVar12 = System_String__op_Equality_4d37bc0
                                     (*(undefined8 *)(*(long *)(lVar13 + 0x18) + 0x18),uVar11,0);
                  puVar7 = PTR_DAT_06090d80;
                  if ((uVar12 & 1) != 0) {
                    uVar11 = *(undefined8 *)PTR_DAT_06091c28;
                    uVar18 = *(undefined8 *)PTR_DAT_06091c38;
                    if ((bRam00000000064708bc & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_0606d9b0);
                      FUN_028c25b8(PTR_DAT_06090d80);
                      FUN_028c25b8(PTR_DAT_06089e38);
                      FUN_028c25b8(PTR_DAT_06089e30);
                      FUN_028c25b8(PTR_DAT_0606df30);
                      bRam00000000064708bc = 1;
                    }
                    puVar6 = PTR_DAT_0606df30;
                    puVar5 = PTR_DAT_0606d9b0;
                    if (*(char *)(*(long *)(*(long *)puVar7 + 0xb8) + 8) != '\0') {
                      uVar15 = System_String__Concat_4d381b0
                                         (*(undefined8 *)PTR_DAT_06089e30,uVar11,
                                          *(undefined8 *)PTR_DAT_06089e38,uVar18,0);
                      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar5);
                      }
                      UnityEngine_Debug__Log_5835098(uVar15,0);
                    }
                    uVar15 = *(undefined8 *)puVar6;
                    if ((bRam00000000064708be & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_06073130);
                      FUN_028c25b8(PTR_DAT_060751d0);
                      FUN_028c25b8(PTR_DAT_0606e340);
                      FUN_028c25b8(PTR_DAT_06085d90);
                      bRam00000000064708be = 1;
                    }
                    uVar12 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
                    if ((uVar12 & 1) != 0) {
                      lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
                      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                      if (*(int *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c2854();
                      }
                      *(undefined8 *)(lVar13 + 0x20) = uVar15;
                      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),uVar15);
                      puVar7 = PTR_DAT_06085d90;
                      if (*(uint *)(lVar13 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c2854();
                      }
                      *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
                      thunk_FUN_028d9024();
                      if (*(uint *)(lVar13 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c2854();
                      }
                      *(undefined8 *)(lVar13 + 0x30) = uVar11;
                      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30),uVar11);
                      if (*(uint *)(lVar13 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c2854();
                      }
                      *(undefined8 *)(lVar13 + 0x38) = *(undefined8 *)puVar7;
                      thunk_FUN_028d9024();
                      if (*(uint *)(lVar13 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c2854();
                      }
                      *(undefined8 *)(lVar13 + 0x40) = uVar18;
                      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x40),uVar18);
                      uVar11 = System_String__Concat_4d382b8(lVar13,0);
                      puVar7 = PTR_DAT_06073130;
                      lVar13 = *(long *)PTR_DAT_06073130;
                      if (*(int *)(lVar13 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar13 = *(long *)puVar7;
                      }
                      if ((**(long **)(lVar13 + 0xb8) != 0) &&
                         (plVar20 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x178),
                         plVar20 != (long *)0x0)) {
                        lVar13 = *plVar20;
                        uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
                        if (uVar12 != 0) {
                          piVar17 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060751d0) {
                              puVar14 = (undefined8 *)
                                        (lVar13 + (long)(*piVar17 + 10) * 0x10 + 0x138);
                              goto LAB_02f77428;
                            }
                            uVar12 = uVar12 - 1;
                            piVar17 = piVar17 + 4;
                          } while (uVar12 != 0);
                        }
                        puVar14 = (undefined8 *)FUN_028afe54(plVar20,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                        (*(code *)*puVar14)(plVar20,uVar11,puVar14[1]);
                      }
                    }
                    return;
                  }
                  lVar19 = *(long *)(lVar13 + 0x18);
                  if (lVar19 != 0) {
                    *(undefined8 *)(lVar19 + 0x18) = uVar11;
                    *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
                    thunk_FUN_028d9024((undefined8 *)(lVar19 + 0x18),uVar11);
                    ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar13);
                    puVar7 = PTR_DAT_06073130;
                    lVar19 = *(long *)PTR_DAT_06073130;
                    if (*(int *)(lVar19 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar19 = *(long *)puVar7;
                    }
                    if (((**(long **)(lVar19 + 0xb8) != 0) &&
                        (lVar19 = *(long *)(**(long **)(lVar19 + 0xb8) + 0x118), lVar19 != 0)) &&
                       (lVar19 = *(long *)(lVar19 + 0xa0), lVar19 != 0)) {
                      if (*(char *)(lVar19 + 0x67) == '\0') {
                        return;
                      }
                      lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
                      System_Object___ctor_4ef61b4(lVar19,0);
                      lVar16 = *(long *)(lVar13 + 0x18);
                      if ((lVar16 != 0) && (lVar19 != 0)) {
                        *(undefined4 *)(lVar19 + 0x10) = *(undefined4 *)(lVar16 + 0x10);
                        *(undefined8 *)(lVar19 + 0x18) = *(undefined8 *)(lVar16 + 0x18);
                        thunk_FUN_028d9024();
                        if ((bRam000000000647094c & 1) == 0) {
                          FUN_028c25b8(PTR_DAT_06073130);
                          bRam000000000647094c = 1;
                        }
                        puVar7 = PTR_DAT_06073130;
                        if (*(char *)(lVar13 + 0x39) == '\0') {
                          lVar16 = *(long *)PTR_DAT_06073130;
                          if (*(int *)(lVar16 + 0xe0) == 0) {
                            FUN_028c272c();
                            lVar16 = *(long *)puVar7;
                          }
                          lVar16 = **(long **)(lVar16 + 0xb8);
                          lVar13 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                             (lVar13,lVar19);
                          if (lVar16 != 0) {
                            if (lVar13 == 0) {
                              thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                              uVar18 = thunk_FUN_0287a350();
                              uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                              System_NullReferenceException___ctor_4eb53a4(uVar18,uVar11,0);
                            }
                            else {
                              if (pcRam0000000006480778 == (code *)0x0) {
                                pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                              }
                              uVar12 = (*pcRam0000000006480778)(lVar16);
                              if ((uVar12 & 1) != 0) {
                                if (pcRam0000000006480788 == (code *)0x0) {
                                  pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                                }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*pcRam0000000006480788)(lVar16,lVar13);
                                return;
                              }
                              thunk_FUN_0284d920(PTR_DAT_060737f0);
                              uVar18 = thunk_FUN_0287a350();
                              uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                              System_ArgumentException___ctor_4e29fdc(uVar18,uVar11,0);
                            }
                            uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                            FUN_028c271c(uVar18,uVar11);
                          }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                        plVar20 = (long *)(lVar13 + 0x40);
                        if (*plVar20 != 0) {
                          if (lVar19 == 0) goto LAB_02f80ba8;
                          if (*(int *)(lVar19 + 0x10) <= *(int *)(*plVar20 + 0x10)) {
                            return;
                          }
                        }
                        *plVar20 = lVar19;
                        if (iRam0000000006698fc8 != 0) {
                          puVar1 = (ulong *)(((ulong)plVar20 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                          do {
                            cVar3 = '\x01';
                            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                            if (bVar4) {
                              *puVar1 = *puVar1 | 1L << ((ulong)plVar20 >> 0xc & 0x3f);
                              cVar3 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar3 != '\0');
                        }
                        return;
                      }
                    }
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
            }
          }
        }
      }
LAB_02b56410:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

