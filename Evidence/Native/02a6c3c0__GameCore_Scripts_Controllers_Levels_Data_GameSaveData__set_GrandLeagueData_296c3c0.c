/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_GrandLeagueData
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_GrandLeagueData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* value, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_GrandLeagueData
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_GrandLeagueData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_GrandLeagueData_296c3c0
               (undefined8 param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  int *piVar15;
  long *plVar16;
  long lVar17;
  
  if ((bRam000000000646dbe1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06075d20);
    bRam000000000646dbe1 = 1;
  }
  puVar6 = PTR_DAT_06071070;
  if (param_2 != 0) {
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar7 = PTR_DAT_06075d20;
    puVar5 = PTR_DAT_060724a0;
    puVar4 = PTR_DAT_0606d8f8;
    uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_2,0);
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar6);
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar7,uVar8,0);
    uVar8 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
    if ((uVar9 & 1) != 0) {
      lVar10 = **(long **)(*(long *)puVar5 + 0xb8);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(long *)(lVar10 + 0x38) = param_2;
      thunk_FUN_028d9024((long *)(lVar10 + 0x38),param_2,0);
      puVar6 = PTR_DAT_06070ee8;
      if ((bRam000000000646edf6 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_06070ee8);
        FUN_028c25b8(PTR_DAT_06071070);
        FUN_028c25b8(PTR_DAT_06075d20);
        bRam000000000646edf6 = 1;
      }
      puVar4 = PTR_DAT_06071070;
      uVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar10);
      uVar11 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                         (0);
      if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar6);
      }
      puVar5 = PTR_DAT_06075d20;
      puVar6 = PTR_DAT_06072c18;
      uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar8,uVar11,0);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar5,uVar8,0);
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
      lVar10 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
      if (lVar10 == 0) {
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
      lVar17 = *(long *)(lVar10 + 0x10);
      if (lVar17 == 0) {
        uVar8 = *(undefined8 *)PTR_DAT_06091c28;
        uVar11 = *(undefined8 *)PTR_DAT_06091c30;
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
          uVar12 = System_String__Concat_4d381b0
                             (*(undefined8 *)PTR_DAT_06089e30,uVar8,*(undefined8 *)PTR_DAT_06089e38,
                              uVar11,0);
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar4);
          }
          UnityEngine_Debug__LogError_58356a8(uVar12,0);
        }
        ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar8,uVar11);
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar17,0);
      if (*(long *)(lVar10 + 0x18) != 0) {
        uVar9 = System_String__op_Equality_4d37bc0
                          (*(undefined8 *)(*(long *)(lVar10 + 0x18) + 0x18),uVar8,0);
        puVar6 = PTR_DAT_06090d80;
        if ((uVar9 & 1) != 0) {
          uVar8 = *(undefined8 *)PTR_DAT_06091c28;
          uVar11 = *(undefined8 *)PTR_DAT_06091c38;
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
            uVar12 = System_String__Concat_4d381b0
                               (*(undefined8 *)PTR_DAT_06089e30,uVar8,
                                *(undefined8 *)PTR_DAT_06089e38,uVar11,0);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar4);
            }
            UnityEngine_Debug__Log_5835098(uVar12,0);
          }
          uVar12 = *(undefined8 *)puVar5;
          if ((bRam00000000064708be & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            FUN_028c25b8(PTR_DAT_060751d0);
            FUN_028c25b8(PTR_DAT_0606e340);
            FUN_028c25b8(PTR_DAT_06085d90);
            bRam00000000064708be = 1;
          }
          uVar9 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
          if ((uVar9 & 1) != 0) {
            lVar10 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(int *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar10 + 0x20) = uVar12;
            thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x20),uVar12);
            puVar6 = PTR_DAT_06085d90;
            if (*(uint *)(lVar10 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
            thunk_FUN_028d9024();
            if (*(uint *)(lVar10 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar10 + 0x30) = uVar8;
            thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x30),uVar8);
            if (*(uint *)(lVar10 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)puVar6;
            thunk_FUN_028d9024();
            if (*(uint *)(lVar10 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar10 + 0x40) = uVar11;
            thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x40),uVar11);
            uVar8 = System_String__Concat_4d382b8(lVar10,0);
            puVar6 = PTR_DAT_06073130;
            lVar10 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar10 + 0xe0) == 0) {
              FUN_028c272c();
              lVar10 = *(long *)puVar6;
            }
            if ((**(long **)(lVar10 + 0xb8) != 0) &&
               (plVar16 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x178), plVar16 != (long *)0x0)) {
              lVar10 = *plVar16;
              uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar9 != 0) {
                piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060751d0) {
                    puVar13 = (undefined8 *)(lVar10 + (long)(*piVar15 + 10) * 0x10 + 0x138);
                    goto LAB_02f77428;
                  }
                  uVar9 = uVar9 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar9 != 0);
              }
              puVar13 = (undefined8 *)FUN_028afe54(plVar16,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
              (*(code *)*puVar13)(plVar16,uVar8,puVar13[1]);
            }
          }
          return;
        }
        lVar17 = *(long *)(lVar10 + 0x18);
        if (lVar17 != 0) {
          *(undefined8 *)(lVar17 + 0x18) = uVar8;
          *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
          thunk_FUN_028d9024((undefined8 *)(lVar17 + 0x18),uVar8);
          ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar10);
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
            lVar14 = *(long *)(lVar10 + 0x18);
            if ((lVar14 != 0) && (lVar17 != 0)) {
              *(undefined4 *)(lVar17 + 0x10) = *(undefined4 *)(lVar14 + 0x10);
              *(undefined8 *)(lVar17 + 0x18) = *(undefined8 *)(lVar14 + 0x18);
              thunk_FUN_028d9024();
              if ((bRam000000000647094c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073130);
                bRam000000000647094c = 1;
              }
              puVar6 = PTR_DAT_06073130;
              if (*(char *)(lVar10 + 0x39) == '\0') {
                lVar14 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar14 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar14 = *(long *)puVar6;
                }
                lVar14 = **(long **)(lVar14 + 0xb8);
                lVar10 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                   (lVar10,lVar17);
                if (lVar14 != 0) {
                  if (lVar10 == 0) {
                    thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                    uVar11 = thunk_FUN_0287a350();
                    uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                    System_NullReferenceException___ctor_4eb53a4(uVar11,uVar8,0);
                  }
                  else {
                    if (pcRam0000000006480778 == (code *)0x0) {
                      pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                    }
                    uVar9 = (*pcRam0000000006480778)(lVar14);
                    if ((uVar9 & 1) != 0) {
                      if (pcRam0000000006480788 == (code *)0x0) {
                        pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                      }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam0000000006480788)(lVar14,lVar10);
                      return;
                    }
                    thunk_FUN_0284d920(PTR_DAT_060737f0);
                    uVar11 = thunk_FUN_0287a350();
                    uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                    System_ArgumentException___ctor_4e29fdc(uVar11,uVar8,0);
                  }
                  uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar11,uVar8);
                }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              plVar16 = (long *)(lVar10 + 0x40);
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
  return;
}

