/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$MarkRankingRewardClaimed
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRankingRewardClaimed (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$MarkRankingRewardClaimed
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRankingRewardClaimed
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRankingRewardClaimed_2a54b94
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  
  puVar6 = PTR_DAT_060713c8;
  if ((bRam000000000646e3cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e3cf = 1;
  }
  if (**(long **)(*(long *)puVar6 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopRewardClaimed_2947d00
              (**(long **)(*(long *)puVar6 + 0xb8),0);
    lVar16 = *(long *)(param_1 + 0x20);
    lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if ((lVar8 != 0) &&
       (uVar7 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                          (lVar8,0), puVar6 = PTR_DAT_06072460, lVar16 != 0)) {
      *(undefined4 *)(lVar16 + 0x80) = uVar7;
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRewardClaimedForCurrentTeam_2a54c48
                (param_1);
      lVar8 = **(long **)(*(long *)puVar6 + 0xb8);
      if (lVar8 != 0) {
        if ((bRam000000000646e86f & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072c18,0);
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06075d28);
          bRam000000000646e86f = 1;
        }
        puVar4 = PTR_DAT_06071070;
        puVar6 = PTR_DAT_06070ee8;
        if (*(char *)(lVar8 + 0x60) == '\0') {
          return;
        }
        uVar15 = *(undefined8 *)(lVar8 + 0x58);
        uVar9 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                          (0);
        if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar6);
        }
        puVar5 = PTR_DAT_06075d28;
        puVar6 = PTR_DAT_06072c18;
        uVar9 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar15,uVar9,0);
        uVar9 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar9,0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar5,uVar9,0);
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
        lVar8 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
        if (lVar8 == 0) {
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
        lVar16 = *(long *)(lVar8 + 0x10);
        if (lVar16 == 0) {
          uVar9 = *(undefined8 *)PTR_DAT_06091c28;
          uVar15 = *(undefined8 *)PTR_DAT_06091c30;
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
            uVar10 = System_String__Concat_4d381b0
                               (*(undefined8 *)PTR_DAT_06089e30,uVar9,
                                *(undefined8 *)PTR_DAT_06089e38,uVar15,0);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar4);
            }
            UnityEngine_Debug__LogError_58356a8(uVar10,0);
          }
          ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar9,uVar15);
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar16,0);
        if (*(long *)(lVar8 + 0x18) != 0) {
          uVar12 = System_String__op_Equality_4d37bc0
                             (*(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x18),uVar9,0);
          puVar6 = PTR_DAT_06090d80;
          if ((uVar12 & 1) != 0) {
            uVar9 = *(undefined8 *)PTR_DAT_06091c28;
            uVar15 = *(undefined8 *)PTR_DAT_06091c38;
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
              uVar10 = System_String__Concat_4d381b0
                                 (*(undefined8 *)PTR_DAT_06089e30,uVar9,
                                  *(undefined8 *)PTR_DAT_06089e38,uVar15,0);
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar4);
              }
              UnityEngine_Debug__Log_5835098(uVar10,0);
            }
            uVar10 = *(undefined8 *)puVar5;
            if ((bRam00000000064708be & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073130);
              FUN_028c25b8(PTR_DAT_060751d0);
              FUN_028c25b8(PTR_DAT_0606e340);
              FUN_028c25b8(PTR_DAT_06085d90);
              bRam00000000064708be = 1;
            }
            uVar12 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
            if ((uVar12 & 1) != 0) {
              lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(int *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined8 *)(lVar8 + 0x20) = uVar10;
              thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),uVar10);
              puVar6 = PTR_DAT_06085d90;
              if (*(uint *)(lVar8 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
              thunk_FUN_028d9024();
              if (*(uint *)(lVar8 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined8 *)(lVar8 + 0x30) = uVar9;
              thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x30),uVar9);
              if (*(uint *)(lVar8 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)puVar6;
              thunk_FUN_028d9024();
              if (*(uint *)(lVar8 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined8 *)(lVar8 + 0x40) = uVar15;
              thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x40),uVar15);
              uVar9 = System_String__Concat_4d382b8(lVar8,0);
              puVar6 = PTR_DAT_06073130;
              lVar8 = *(long *)PTR_DAT_06073130;
              if (*(int *)(lVar8 + 0xe0) == 0) {
                FUN_028c272c();
                lVar8 = *(long *)puVar6;
              }
              if ((**(long **)(lVar8 + 0xb8) != 0) &&
                 (plVar17 = *(long **)(**(long **)(lVar8 + 0xb8) + 0x178), plVar17 != (long *)0x0))
              {
                lVar8 = *plVar17;
                uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar12 != 0) {
                  piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060751d0) {
                      puVar11 = (undefined8 *)(lVar8 + (long)(*piVar14 + 10) * 0x10 + 0x138);
                      goto LAB_02f77428;
                    }
                    uVar12 = uVar12 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar12 != 0);
                }
                puVar11 = (undefined8 *)FUN_028afe54(plVar17,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                (*(code *)*puVar11)(plVar17,uVar9,puVar11[1]);
              }
            }
            return;
          }
          lVar16 = *(long *)(lVar8 + 0x18);
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0x18) = uVar9;
            *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
            thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x18),uVar9);
            ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar8);
            puVar6 = PTR_DAT_06073130;
            lVar16 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar16 + 0xe0) == 0) {
              FUN_028c272c();
              lVar16 = *(long *)puVar6;
            }
            if (((**(long **)(lVar16 + 0xb8) != 0) &&
                (lVar16 = *(long *)(**(long **)(lVar16 + 0xb8) + 0x118), lVar16 != 0)) &&
               (lVar16 = *(long *)(lVar16 + 0xa0), lVar16 != 0)) {
              if (*(char *)(lVar16 + 0x67) == '\0') {
                return;
              }
              lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
              System_Object___ctor_4ef61b4(lVar16,0);
              lVar13 = *(long *)(lVar8 + 0x18);
              if ((lVar13 != 0) && (lVar16 != 0)) {
                *(undefined4 *)(lVar16 + 0x10) = *(undefined4 *)(lVar13 + 0x10);
                *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
                thunk_FUN_028d9024();
                if ((bRam000000000647094c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073130);
                  bRam000000000647094c = 1;
                }
                puVar6 = PTR_DAT_06073130;
                if (*(char *)(lVar8 + 0x39) == '\0') {
                  lVar13 = *(long *)PTR_DAT_06073130;
                  if (*(int *)(lVar13 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar13 = *(long *)puVar6;
                  }
                  lVar13 = **(long **)(lVar13 + 0xb8);
                  lVar8 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                    (lVar8,lVar16);
                  if (lVar13 != 0) {
                    if (lVar8 == 0) {
                      thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                      uVar15 = thunk_FUN_0287a350();
                      uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                      System_NullReferenceException___ctor_4eb53a4(uVar15,uVar9,0);
                    }
                    else {
                      if (pcRam0000000006480778 == (code *)0x0) {
                        pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                      }
                      uVar12 = (*pcRam0000000006480778)(lVar13);
                      if ((uVar12 & 1) != 0) {
                        if (pcRam0000000006480788 == (code *)0x0) {
                          pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                        }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam0000000006480788)(lVar13,lVar8);
                        return;
                      }
                      thunk_FUN_0284d920(PTR_DAT_060737f0);
                      uVar15 = thunk_FUN_0287a350();
                      uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                      System_ArgumentException___ctor_4e29fdc(uVar15,uVar9,0);
                    }
                    uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar15,uVar9);
                  }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                plVar17 = (long *)(lVar8 + 0x40);
                if (*plVar17 != 0) {
                  if (lVar16 == 0) goto LAB_02f80ba8;
                  if (*(int *)(lVar16 + 0x10) <= *(int *)(*plVar17 + 0x10)) {
                    return;
                  }
                }
                *plVar17 = lVar16;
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
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

