/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnGameStatusChanged (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t gameStatus, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnGameStatusChanged_2ae888c
               (long param_1,int param_2)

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
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  
                    /* try { // try from 02be888c to 02ce888f has its CatchHandler @ 02be88a8 */
                    /* try { // try from 02be8890 to 02ce8893 has its CatchHandler @ 02be88ac */
                    /* catch() { ... } // from try @ 02be886c with catch @ 02be8894
                       try { // try from 02be8894 to 02ce88f3 has its CatchHandler @ 02be8394 */
                    /* catch() { ... } // from try @ 02be8854 with catch @ 02be8898 */
                    /* catch() { ... } // from try @ 02be85b4 with catch @ 02be889c */
                    /* catch() { ... } // from try @ 02be8600 with catch @ 02be88a0 */
                    /* catch() { ... } // from try @ 02be8634 with catch @ 02be88a4 */
  if ((bRam000000000646e870 & 1) == 0) {
                    /* catch() { ... } // from try @ 02be85c0 with catch @ 02be88a8
                       catch() { ... } // from try @ 02be888c with catch @ 02be88a8 */
                    /* catch() { ... } // from try @ 02be85f8 with catch @ 02be88ac
                       catch() { ... } // from try @ 02be8890 with catch @ 02be88ac */
                    /* catch() { ... } // from try @ 02be8764 with catch @ 02be88b0 */
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* catch() { ... } // from try @ 02be8754 with catch @ 02be88b4 */
                    /* catch() { ... } // from try @ 02be8770 with catch @ 02be88b8 */
    bRam000000000646e870 = 1;
  }
                    /* catch() { ... } // from try @ 02be866c with catch @ 02be88bc
                       catch() { ... } // from try @ 02be8834 with catch @ 02be88bc */
                    /* catch() { ... } // from try @ 02be84c0 with catch @ 02be88c0
                       catch() { ... } // from try @ 02be86fc with catch @ 02be88c0 */
  if (param_2 == 4) {
                    /* catch() { ... } // from try @ 02be8728 with catch @ 02be88c4 */
                    /* catch() { ... } // from try @ 02be8558 with catch @ 02be88c8
                       catch() { ... } // from try @ 02be8884 with catch @ 02be88c8 */
                    /* catch() { ... } // from try @ 02be8734 with catch @ 02be88cc */
                    /* catch() { ... } // from try @ 02be8598 with catch @ 02be88d0
                       catch() { ... } // from try @ 02be8888 with catch @ 02be88d0 */
                    /* catch() { ... } // from try @ 02be8434 with catch @ 02be88d4
                       catch() { ... } // from try @ 02be8880 with catch @ 02be88d4 */
                    /* catch() { ... } // from try @ 02be8478 with catch @ 02be88d8
                       catch() { ... } // from try @ 02be8530 with catch @ 02be88d8 */
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02be870c with catch @ 02be88dc
                       catch() { ... } // from try @ 02be887c with catch @ 02be88dc */
    if (*(char *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x4a) != '\0') {
      if ((bRam000000000646e86f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_06070ee8);
        FUN_028c25b8(PTR_DAT_06071070);
        FUN_028c25b8(PTR_DAT_06075d28);
        bRam000000000646e86f = 1;
      }
      puVar4 = PTR_DAT_06071070;
      puVar6 = PTR_DAT_06070ee8;
      if (*(char *)(param_1 + 0x60) == '\0') {
        return;
      }
      uVar14 = *(undefined8 *)(param_1 + 0x58);
      uVar7 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                        (0);
      if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar6);
      }
      puVar5 = PTR_DAT_06075d28;
      puVar6 = PTR_DAT_06072c18;
      uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar14,uVar7,0);
      uVar7 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar7,0);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar5,uVar7,0);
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
        uVar7 = *(undefined8 *)PTR_DAT_06091c28;
        uVar14 = *(undefined8 *)PTR_DAT_06091c30;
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
                            (*(undefined8 *)PTR_DAT_06089e30,uVar7,*(undefined8 *)PTR_DAT_06089e38,
                             uVar14,0);
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar4);
          }
          UnityEngine_Debug__LogError_58356a8(uVar9,0);
        }
        ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar7,uVar14);
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar16,0);
      if (*(long *)(lVar8 + 0x18) != 0) {
        uVar11 = System_String__op_Equality_4d37bc0
                           (*(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x18),uVar7,0);
        puVar6 = PTR_DAT_06090d80;
        if ((uVar11 & 1) != 0) {
          uVar7 = *(undefined8 *)PTR_DAT_06091c28;
          uVar14 = *(undefined8 *)PTR_DAT_06091c38;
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
                              (*(undefined8 *)PTR_DAT_06089e30,uVar7,*(undefined8 *)PTR_DAT_06089e38
                               ,uVar14,0);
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
            *(undefined8 *)(lVar8 + 0x30) = uVar7;
            thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x30),uVar7);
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
            *(undefined8 *)(lVar8 + 0x40) = uVar14;
            thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x40),uVar14);
            uVar7 = System_String__Concat_4d382b8(lVar8,0);
            puVar6 = PTR_DAT_06073130;
            lVar8 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar6;
            }
            if ((**(long **)(lVar8 + 0xb8) != 0) &&
               (plVar15 = *(long **)(**(long **)(lVar8 + 0xb8) + 0x178), plVar15 != (long *)0x0)) {
              lVar8 = *plVar15;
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
              puVar10 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
              (*(code *)*puVar10)(plVar15,uVar7,puVar10[1]);
            }
          }
          return;
        }
        lVar16 = *(long *)(lVar8 + 0x18);
        if (lVar16 != 0) {
          *(undefined8 *)(lVar16 + 0x18) = uVar7;
          *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
          thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x18),uVar7);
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
            lVar12 = *(long *)(lVar8 + 0x18);
            if ((lVar12 != 0) && (lVar16 != 0)) {
              *(undefined4 *)(lVar16 + 0x10) = *(undefined4 *)(lVar12 + 0x10);
              *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar12 + 0x18);
              thunk_FUN_028d9024();
              if ((bRam000000000647094c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073130);
                bRam000000000647094c = 1;
              }
              puVar6 = PTR_DAT_06073130;
              if (*(char *)(lVar8 + 0x39) == '\0') {
                lVar12 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar12 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar12 = *(long *)puVar6;
                }
                lVar12 = **(long **)(lVar12 + 0xb8);
                lVar8 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                  (lVar8,lVar16);
                if (lVar12 != 0) {
                  if (lVar8 == 0) {
                    thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                    uVar14 = thunk_FUN_0287a350();
                    uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                    System_NullReferenceException___ctor_4eb53a4(uVar14,uVar7,0);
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
                    uVar14 = thunk_FUN_0287a350();
                    uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                    System_ArgumentException___ctor_4e29fdc(uVar14,uVar7,0);
                  }
                  uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar14,uVar7);
                }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              plVar15 = (long *)(lVar8 + 0x40);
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
                    /* try { // try from 02be88f4 to 02ce890b has its CatchHandler @ 02be89e8 */
  return;
}

