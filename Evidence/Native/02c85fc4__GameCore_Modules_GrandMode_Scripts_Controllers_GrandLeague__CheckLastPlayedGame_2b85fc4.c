/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$CheckLastPlayedGame
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__CheckLastPlayedGame (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$CheckLastPlayedGame
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__CheckLastPlayedGame
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__CheckLastPlayedGame_2b85fc4
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  long lVar16;
  
  puVar6 = PTR_DAT_06071070;
                    /* try { // try from 02c85fd8 to 02d8607f has its CatchHandler @ 02c85d6c */
  if ((bRam000000000646edf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075d20);
    bRam000000000646edf9 = 1;
  }
  puVar4 = PTR_DAT_06075d20;
  if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar4,0);
  puVar6 = PTR_DAT_06071148;
  if ((uVar9 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646ee42 == '\0') {
      FUN_028c25b8(PTR_DAT_06071148);
      cRam000000000646ee42 = '\x01';
    }
    lVar10 = *(long *)puVar6;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02c86080 to 02d86087 has its CatchHandler @ 02c860cc */
      lVar10 = *(long *)puVar6;
    }
                    /* try { // try from 02c86098 to 02d860a3 has its CatchHandler @ 02c860c8 */
    if ((((*(char *)(*(long *)(lVar10 + 0xb8) + 9) != '\0') &&
         (lVar10 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                             (param_1), lVar10 != 0)) && (*(int *)(lVar10 + 0x14) == 2)) &&
       (*(long *)(lVar10 + 0x80) != 0)) {
      lVar10 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                         (param_1);
      if (lVar10 != 0) {
                    /* try { // try from 02c860bc to 02d860bf has its CatchHandler @ 02c860e8 */
        lVar10 = *(long *)(lVar10 + 0x80);
                    /* try { // try from 02c860c0 to 02d860c3 has its CatchHandler @ 02c860e4 */
        if (lVar10 != 0) {
                    /* try { // try from 02c860c4 to 02d860c7 has its CatchHandler @ 02c860dc */
                    /* catch() { ... } // from try @ 02c86098 with catch @ 02c860c8
                       try { // try from 02c860c8 to 02d86107 has its CatchHandler @ 02c85d6c */
          *(undefined8 *)(lVar10 + 0x10) = 0;
                    /* catch() { ... } // from try @ 02c86080 with catch @ 02c860cc */
                    /* catch() { ... } // from try @ 02c85e4c with catch @ 02c860d0 */
          *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
        }
                    /* catch() { ... } // from try @ 02c85e54 with catch @ 02c860d4 */
                    /* catch() { ... } // from try @ 02c85e14 with catch @ 02c860d8 */
        lVar10 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                           (param_1);
                    /* catch() { ... } // from try @ 02c860c4 with catch @ 02c860dc */
        if (lVar10 != 0) {
                    /* catch() { ... } // from try @ 02c85df4 with catch @ 02c860e0 */
          lVar10 = *(long *)(lVar10 + 0x80);
                    /* catch() { ... } // from try @ 02c860c0 with catch @ 02c860e4 */
          if (lVar10 != 0) {
                    /* catch() { ... } // from try @ 02c860bc with catch @ 02c860e8 */
                    /* catch() { ... } // from try @ 02c85f50 with catch @ 02c860ec */
            *(undefined4 *)(lVar10 + 0x14) = *(undefined4 *)(lVar10 + 0x10);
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
          uVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                            (param_1);
          uVar8 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                            (0);
          if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar6);
          }
          puVar5 = PTR_DAT_06075d20;
          puVar6 = PTR_DAT_06072c18;
          uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar7,uVar8,0);
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar4);
          }
          _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                    (*(undefined8 *)puVar5,uVar7,0);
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
          lVar16 = *(long *)(lVar10 + 0x10);
          if (lVar16 == 0) {
            uVar7 = *(undefined8 *)PTR_DAT_06091c28;
            uVar8 = *(undefined8 *)PTR_DAT_06091c30;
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
              uVar11 = System_String__Concat_4d381b0
                                 (*(undefined8 *)PTR_DAT_06089e30,uVar7,
                                  *(undefined8 *)PTR_DAT_06089e38,uVar8,0);
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar4);
              }
              UnityEngine_Debug__LogError_58356a8(uVar11,0);
            }
            ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar7,uVar8);
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar16,0);
          if (*(long *)(lVar10 + 0x18) != 0) {
            uVar9 = System_String__op_Equality_4d37bc0
                              (*(undefined8 *)(*(long *)(lVar10 + 0x18) + 0x18),uVar7,0);
            puVar6 = PTR_DAT_06090d80;
            if ((uVar9 & 1) != 0) {
              uVar7 = *(undefined8 *)PTR_DAT_06091c28;
              uVar8 = *(undefined8 *)PTR_DAT_06091c38;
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
                uVar11 = System_String__Concat_4d381b0
                                   (*(undefined8 *)PTR_DAT_06089e30,uVar7,
                                    *(undefined8 *)PTR_DAT_06089e38,uVar8,0);
                if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar4);
                }
                UnityEngine_Debug__Log_5835098(uVar11,0);
              }
              uVar11 = *(undefined8 *)puVar5;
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
                *(undefined8 *)(lVar10 + 0x20) = uVar11;
                thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x20),uVar11);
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
                *(undefined8 *)(lVar10 + 0x30) = uVar7;
                thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x30),uVar7);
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
                *(undefined8 *)(lVar10 + 0x40) = uVar8;
                thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x40),uVar8);
                uVar7 = System_String__Concat_4d382b8(lVar10,0);
                puVar6 = PTR_DAT_06073130;
                lVar10 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar10 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar10 = *(long *)puVar6;
                }
                if ((**(long **)(lVar10 + 0xb8) != 0) &&
                   (plVar15 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x178), plVar15 != (long *)0x0
                   )) {
                  lVar10 = *plVar15;
                  uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar9 != 0) {
                    piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060751d0) {
                        puVar12 = (undefined8 *)(lVar10 + (long)(*piVar14 + 10) * 0x10 + 0x138);
                        goto LAB_02f77428;
                      }
                      uVar9 = uVar9 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar9 != 0);
                  }
                  puVar12 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                  (*(code *)*puVar12)(plVar15,uVar7,puVar12[1]);
                }
              }
              return;
            }
            lVar16 = *(long *)(lVar10 + 0x18);
            if (lVar16 != 0) {
              *(undefined8 *)(lVar16 + 0x18) = uVar7;
              *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
              thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x18),uVar7);
              ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar10);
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
                lVar13 = *(long *)(lVar10 + 0x18);
                if ((lVar13 != 0) && (lVar16 != 0)) {
                  *(undefined4 *)(lVar16 + 0x10) = *(undefined4 *)(lVar13 + 0x10);
                  *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
                  thunk_FUN_028d9024();
                  if ((bRam000000000647094c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06073130);
                    bRam000000000647094c = 1;
                  }
                  puVar6 = PTR_DAT_06073130;
                  if (*(char *)(lVar10 + 0x39) == '\0') {
                    lVar13 = *(long *)PTR_DAT_06073130;
                    if (*(int *)(lVar13 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar13 = *(long *)puVar6;
                    }
                    lVar13 = **(long **)(lVar13 + 0xb8);
                    lVar10 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                       (lVar10,lVar16);
                    if (lVar13 != 0) {
                      if (lVar10 == 0) {
                        thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                        uVar8 = thunk_FUN_0287a350();
                        uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                        System_NullReferenceException___ctor_4eb53a4(uVar8,uVar7,0);
                      }
                      else {
                        if (pcRam0000000006480778 == (code *)0x0) {
                          pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                        }
                        uVar9 = (*pcRam0000000006480778)(lVar13);
                        if ((uVar9 & 1) != 0) {
                          if (pcRam0000000006480788 == (code *)0x0) {
                            pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                          }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*pcRam0000000006480788)(lVar13,lVar10);
                          return;
                        }
                        thunk_FUN_0284d920(PTR_DAT_060737f0);
                        uVar8 = thunk_FUN_0287a350();
                        uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                        System_ArgumentException___ctor_4e29fdc(uVar8,uVar7,0);
                      }
                      uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                      FUN_028c271c(uVar8,uVar7);
                    }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  plVar15 = (long *)(lVar10 + 0x40);
                  if (*plVar15 != 0) {
                    if (lVar16 == 0) goto LAB_02f80ba8;
                    if (*(int *)(lVar16 + 0x10) <= *(int *)(*plVar15 + 0x10)) {
                      return;
                    }
                  }
                  *plVar15 = lVar16;
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar2 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar3) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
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
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 02c86108 to 02d8611f has its CatchHandler @ 02c861fc */
  return;
}

