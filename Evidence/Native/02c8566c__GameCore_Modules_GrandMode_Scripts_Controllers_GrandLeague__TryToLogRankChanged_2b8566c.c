/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$TryToLogRankChanged
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToLogRankChanged (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, int32_t rank, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$TryToLogRankChanged
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToLogRankChanged
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, int32_t rank, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToLogRankChanged_2b8566c
               (undefined8 param_1,int param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  
  if ((bRam000000000646edeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646edeb = 1;
  }
  if (((param_2 < 1) ||
      (lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14
                         (param_1), lVar8 == 0)) || (*(long *)(lVar8 + 0x18) == 0)) {
    return;
  }
  lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
  if (lVar8 != 0) {
    if (*(int *)(lVar8 + 0x5c) == param_2) {
      return;
    }
    lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
    if (lVar8 != 0) {
      if (0 < *(int *)(lVar8 + 0x5c)) {
        lVar15 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
        lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14
                          (param_1);
        if (lVar8 == 0) goto LAB_02c8576c;
        uVar16 = *(undefined8 *)(lVar8 + 0x18);
        lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                          (param_1);
        if ((lVar8 == 0) || (lVar15 == 0)) goto LAB_02c8576c;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtRankChanged_2940e2c
                  (lVar15,uVar16,param_2,*(undefined4 *)(lVar8 + 0x5c),0);
      }
      lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1)
      ;
      if (lVar8 != 0) {
        *(int *)(lVar8 + 0x5c) = param_2;
        puVar6 = PTR_DAT_06070ee8;
        if ((bRam000000000646edf6 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072c18);
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06075d20);
          bRam000000000646edf6 = 1;
        }
        puVar4 = PTR_DAT_06071070;
        uVar16 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                           (param_1);
        uVar7 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                          (0);
        if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar6);
        }
        puVar5 = PTR_DAT_06075d20;
        puVar6 = PTR_DAT_06072c18;
        uVar16 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar16,uVar7,0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar5,uVar16,0)
        ;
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
        lVar15 = *(long *)(lVar8 + 0x10);
        if (lVar15 == 0) {
          uVar16 = *(undefined8 *)PTR_DAT_06091c28;
          uVar7 = *(undefined8 *)PTR_DAT_06091c30;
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
                              (*(undefined8 *)PTR_DAT_06089e30,uVar16,
                               *(undefined8 *)PTR_DAT_06089e38,uVar7,0);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar4);
            }
            UnityEngine_Debug__LogError_58356a8(uVar9,0);
          }
          ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar16,uVar7);
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar16 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar15,0);
        if (*(long *)(lVar8 + 0x18) != 0) {
          uVar11 = System_String__op_Equality_4d37bc0
                             (*(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x18),uVar16,0);
          puVar6 = PTR_DAT_06090d80;
          if ((uVar11 & 1) != 0) {
            uVar16 = *(undefined8 *)PTR_DAT_06091c28;
            uVar7 = *(undefined8 *)PTR_DAT_06091c38;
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
                                (*(undefined8 *)PTR_DAT_06089e30,uVar16,
                                 *(undefined8 *)PTR_DAT_06089e38,uVar7,0);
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
            uVar11 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
            if ((uVar11 & 1) != 0) {
              lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(int *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(undefined8 *)(lVar8 + 0x20) = uVar9;
              thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),uVar9);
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
              *(undefined8 *)(lVar8 + 0x30) = uVar16;
              thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x30),uVar16);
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
              *(undefined8 *)(lVar8 + 0x40) = uVar7;
              thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x40),uVar7);
              uVar16 = System_String__Concat_4d382b8(lVar8,0);
              puVar6 = PTR_DAT_06073130;
              lVar8 = *(long *)PTR_DAT_06073130;
              if (*(int *)(lVar8 + 0xe0) == 0) {
                FUN_028c272c();
                lVar8 = *(long *)puVar6;
              }
              if ((**(long **)(lVar8 + 0xb8) != 0) &&
                 (plVar14 = *(long **)(**(long **)(lVar8 + 0xb8) + 0x178), plVar14 != (long *)0x0))
              {
                lVar8 = *plVar14;
                uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar11 != 0) {
                  piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060751d0) {
                      puVar10 = (undefined8 *)(lVar8 + (long)(*piVar13 + 10) * 0x10 + 0x138);
                      goto LAB_02f77428;
                    }
                    uVar11 = uVar11 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar11 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                (*(code *)*puVar10)(plVar14,uVar16,puVar10[1]);
              }
            }
            return;
          }
          lVar15 = *(long *)(lVar8 + 0x18);
          if (lVar15 != 0) {
            *(undefined8 *)(lVar15 + 0x18) = uVar16;
            *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
            thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x18),uVar16);
            ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar8);
            puVar6 = PTR_DAT_06073130;
            lVar15 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar15 + 0xe0) == 0) {
              FUN_028c272c();
              lVar15 = *(long *)puVar6;
            }
            if (((**(long **)(lVar15 + 0xb8) != 0) &&
                (lVar15 = *(long *)(**(long **)(lVar15 + 0xb8) + 0x118), lVar15 != 0)) &&
               (lVar15 = *(long *)(lVar15 + 0xa0), lVar15 != 0)) {
              if (*(char *)(lVar15 + 0x67) == '\0') {
                return;
              }
              lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
              System_Object___ctor_4ef61b4(lVar15,0);
              lVar12 = *(long *)(lVar8 + 0x18);
              if ((lVar12 != 0) && (lVar15 != 0)) {
                *(undefined4 *)(lVar15 + 0x10) = *(undefined4 *)(lVar12 + 0x10);
                *(undefined8 *)(lVar15 + 0x18) = *(undefined8 *)(lVar12 + 0x18);
                thunk_FUN_028d9024();
                if ((bRam000000000647094c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073130);
                  bRam000000000647094c = 1;
                }
                puVar6 = PTR_DAT_06073130;
                if (*(char *)(lVar8 + 0x39) != '\0') {
                  plVar14 = (long *)(lVar8 + 0x40);
                  if (*plVar14 != 0) {
                    if (lVar15 == 0) goto LAB_02f80ba8;
                    if (*(int *)(lVar15 + 0x10) <= *(int *)(*plVar14 + 0x10)) {
                      return;
                    }
                  }
                  *plVar14 = lVar15;
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar14 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar2 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar3) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar14 >> 0xc & 0x3f);
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                  }
                  return;
                }
                lVar12 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar12 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar12 = *(long *)puVar6;
                }
                lVar12 = **(long **)(lVar12 + 0xb8);
                lVar8 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                  (lVar8,lVar15);
                if (lVar12 != 0) {
                  if (lVar8 == 0) {
                    thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                    uVar7 = thunk_FUN_0287a350();
                    uVar16 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                    System_NullReferenceException___ctor_4eb53a4(uVar7,uVar16,0);
                  }
                  else {
                    if (pcRam0000000006480778 == (code *)0x0) {
                      pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                    }
                    uVar11 = (*pcRam0000000006480778)(lVar12);
                    if ((uVar11 & 1) != 0) {
                      if (pcRam0000000006480788 == (code *)0x0) {
                        pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                      }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam0000000006480788)(lVar12,lVar8);
                      return;
                    }
                    thunk_FUN_0284d920(PTR_DAT_060737f0);
                    uVar7 = thunk_FUN_0287a350();
                    uVar16 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                    System_ArgumentException___ctor_4e29fdc(uVar7,uVar16,0);
                  }
                  uVar16 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar7,uVar16);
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
LAB_02c8576c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

