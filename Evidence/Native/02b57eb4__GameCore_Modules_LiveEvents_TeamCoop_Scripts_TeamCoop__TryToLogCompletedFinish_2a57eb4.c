/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$TryToLogCompletedFinish
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogCompletedFinish (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$TryToLogCompletedFinish
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogCompletedFinish
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogCompletedFinish_2a57eb4
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  
  if ((bRam000000000646e3f5 & 1) == 0) {
                    /* try { // try from 02b57ecc to 02c57f3f has its CatchHandler @ 02b57ecc
                       catch() { ... } // from try @ 02b57ecc with catch @ 02b57ecc
                       catch() { ... } // from try @ 02b580ec with catch @ 02b57ecc
                       catch() { ... } // from try @ 02b581b8 with catch @ 02b57ecc
                       catch() { ... } // from try @ 02b58208 with catch @ 02b57ecc
                       catch() { ... } // from try @ 02b582f8 with catch @ 02b57ecc */
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06074498);
    bRam000000000646e3f5 = 1;
  }
  iVar7 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar7 == 2) {
    lVar12 = param_1[4];
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (((*(char *)(lVar12 + 0x91) == '\0') && (*(char *)(lVar12 + 0x92) == '\0')) &&
       (uVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AreAllStagesCompletedAndClaimed_2a57f54
                          (param_1), (uVar8 & 1) != 0)) {
      uVar11 = *(undefined8 *)PTR_DAT_06074498;
                    /* try { // try from 02b57f40 to 02c57f47 has its CatchHandler @ 02b581cc */
      if ((bRam000000000646e3f3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074a48);
        FUN_028c25b8(PTR_DAT_06072460);
        FUN_028c25b8(PTR_DAT_060713c8);
        bRam000000000646e3f3 = 1;
      }
      puVar6 = PTR_DAT_060713c8;
      if (param_1[4] != 0) {
        *(undefined2 *)(param_1[4] + 0x91) = 1;
        puVar4 = PTR_DAT_06072460;
        if (**(long **)(*(long *)puVar6 + 0xb8) != 0) {
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopFinished_2947364
                    (**(long **)(*(long *)puVar6 + 0xb8),uVar11,0);
          lVar12 = **(long **)(*(long *)puVar4 + 0xb8);
          if (lVar12 != 0) {
            if ((bRam000000000646e86f & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06072c18,0);
              FUN_028c25b8(PTR_DAT_06070ee8);
              FUN_028c25b8(PTR_DAT_06071070);
              FUN_028c25b8(PTR_DAT_06075d28);
              bRam000000000646e86f = 1;
            }
            puVar4 = PTR_DAT_06071070;
            puVar6 = PTR_DAT_06070ee8;
            if (*(char *)(lVar12 + 0x60) == '\0') {
              return;
            }
            uVar15 = *(undefined8 *)(lVar12 + 0x58);
            uVar11 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                               (0);
            if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar6);
            }
            puVar5 = PTR_DAT_06075d28;
            puVar6 = PTR_DAT_06072c18;
            uVar11 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar15,uVar11,0);
            uVar11 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar11,0);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar4);
            }
            _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                      (*(undefined8 *)puVar5,uVar11,0);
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
            lVar12 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
            if (lVar12 == 0) {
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
            lVar17 = *(long *)(lVar12 + 0x10);
            if (lVar17 == 0) {
              uVar11 = *(undefined8 *)PTR_DAT_06091c28;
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
                uVar9 = System_String__Concat_4d381b0
                                  (*(undefined8 *)PTR_DAT_06089e30,uVar11,
                                   *(undefined8 *)PTR_DAT_06089e38,uVar15,0);
                if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar4);
                }
                UnityEngine_Debug__LogError_58356a8(uVar9,0);
              }
              ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar11,uVar15);
              return;
            }
            if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar17,0);
            if (*(long *)(lVar12 + 0x18) != 0) {
              uVar8 = System_String__op_Equality_4d37bc0
                                (*(undefined8 *)(*(long *)(lVar12 + 0x18) + 0x18),uVar11,0);
              puVar6 = PTR_DAT_06090d80;
              if ((uVar8 & 1) != 0) {
                uVar11 = *(undefined8 *)PTR_DAT_06091c28;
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
                  uVar9 = System_String__Concat_4d381b0
                                    (*(undefined8 *)PTR_DAT_06089e30,uVar11,
                                     *(undefined8 *)PTR_DAT_06089e38,uVar15,0);
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar4);
                  }
                  UnityEngine_Debug__Log_5835098(uVar9,0);
                }
                uVar9 = *(undefined8 *)puVar5;
                if ((bRam00000000064708be & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073130);
                  FUN_028c25b8(PTR_DAT_060751d0);
                  FUN_028c25b8(PTR_DAT_0606e340);
                  FUN_028c25b8(PTR_DAT_06085d90);
                  bRam00000000064708be = 1;
                }
                uVar8 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
                if ((uVar8 & 1) != 0) {
                  lVar12 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
                  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if (*(int *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  *(undefined8 *)(lVar12 + 0x20) = uVar9;
                  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x20),uVar9);
                  puVar6 = PTR_DAT_06085d90;
                  if (*(uint *)(lVar12 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  *(undefined8 *)(lVar12 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
                  thunk_FUN_028d9024();
                  if (*(uint *)(lVar12 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  *(undefined8 *)(lVar12 + 0x30) = uVar11;
                  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x30),uVar11);
                  if (*(uint *)(lVar12 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  *(undefined8 *)(lVar12 + 0x38) = *(undefined8 *)puVar6;
                  thunk_FUN_028d9024();
                  if (*(uint *)(lVar12 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  *(undefined8 *)(lVar12 + 0x40) = uVar15;
                  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x40),uVar15);
                  uVar11 = System_String__Concat_4d382b8(lVar12,0);
                  puVar6 = PTR_DAT_06073130;
                  lVar12 = *(long *)PTR_DAT_06073130;
                  if (*(int *)(lVar12 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar12 = *(long *)puVar6;
                  }
                  if ((**(long **)(lVar12 + 0xb8) != 0) &&
                     (plVar16 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x178),
                     plVar16 != (long *)0x0)) {
                    lVar12 = *plVar16;
                    uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    if (uVar8 != 0) {
                      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060751d0) {
                          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar14 + 10) * 0x10 + 0x138);
                          goto LAB_02f77428;
                        }
                        uVar8 = uVar8 - 1;
                        piVar14 = piVar14 + 4;
                      } while (uVar8 != 0);
                    }
                    puVar10 = (undefined8 *)FUN_028afe54(plVar16,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                    (*(code *)*puVar10)(plVar16,uVar11,puVar10[1]);
                  }
                }
                return;
              }
              lVar17 = *(long *)(lVar12 + 0x18);
              if (lVar17 != 0) {
                *(undefined8 *)(lVar17 + 0x18) = uVar11;
                *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
                thunk_FUN_028d9024((undefined8 *)(lVar17 + 0x18),uVar11);
                ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar12);
                puVar6 = PTR_DAT_06073130;
                lVar17 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar17 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar17 = *(long *)puVar6;
                }
                if (((**(long **)(lVar17 + 0xb8) != 0) &&
                    (lVar17 = *(long *)(**(long **)(lVar17 + 0xb8) + 0x118), lVar17 != 0)) &&
                   (lVar17 = *(long *)(lVar17 + 0xa0), lVar17 != 0)) {
                  if (*(char *)(lVar17 + 0x67) == '\0') {
                    return;
                  }
                  lVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
                  System_Object___ctor_4ef61b4(lVar17,0);
                  lVar13 = *(long *)(lVar12 + 0x18);
                  if ((lVar13 != 0) && (lVar17 != 0)) {
                    *(undefined4 *)(lVar17 + 0x10) = *(undefined4 *)(lVar13 + 0x10);
                    *(undefined8 *)(lVar17 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
                    thunk_FUN_028d9024();
                    if ((bRam000000000647094c & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_06073130);
                      bRam000000000647094c = 1;
                    }
                    puVar6 = PTR_DAT_06073130;
                    if (*(char *)(lVar12 + 0x39) == '\0') {
                      lVar13 = *(long *)PTR_DAT_06073130;
                      if (*(int *)(lVar13 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar13 = *(long *)puVar6;
                      }
                      lVar13 = **(long **)(lVar13 + 0xb8);
                      lVar12 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                         (lVar12,lVar17);
                      if (lVar13 != 0) {
                        if (lVar12 == 0) {
                          thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                          uVar15 = thunk_FUN_0287a350();
                          uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                          System_NullReferenceException___ctor_4eb53a4(uVar15,uVar11,0);
                        }
                        else {
                          if (pcRam0000000006480778 == (code *)0x0) {
                            pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                          }
                          uVar8 = (*pcRam0000000006480778)(lVar13);
                          if ((uVar8 & 1) != 0) {
                            if (pcRam0000000006480788 == (code *)0x0) {
                              pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                            }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*pcRam0000000006480788)(lVar13,lVar12);
                            return;
                          }
                          thunk_FUN_0284d920(PTR_DAT_060737f0);
                          uVar15 = thunk_FUN_0287a350();
                          uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                          System_ArgumentException___ctor_4e29fdc(uVar15,uVar11,0);
                        }
                        uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                        FUN_028c271c(uVar15,uVar11);
                      }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    plVar16 = (long *)(lVar12 + 0x40);
                    if (*plVar16 != 0) {
                      if (lVar17 == 0) goto LAB_02f80ba8;
                      if (*(int *)(lVar17 + 0x10) <= *(int *)(*plVar16 + 0x10)) {
                        return;
                      }
                    }
                    *plVar16 = lVar17;
                    if (iRam0000000006698fc8 != 0) {
                      puVar1 = (ulong *)(((ulong)plVar16 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                      do {
                        cVar2 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                        if (bVar3) {
                          *puVar1 = *puVar1 | 1L << ((ulong)plVar16 >> 0xc & 0x3f);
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
  }
  return;
}

