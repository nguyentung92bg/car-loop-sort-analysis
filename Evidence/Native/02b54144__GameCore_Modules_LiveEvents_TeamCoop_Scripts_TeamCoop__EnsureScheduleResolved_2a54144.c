/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$EnsureScheduleResolved
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureScheduleResolved (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$EnsureScheduleResolved
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureScheduleResolved
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureScheduleResolved_2a54144
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  
  if ((bRam000000000646e3c8 & 1) == 0) {
                    /* try { // try from 02b5415c to 02c5415f has its CatchHandler @ 02b54620 */
    FUN_028c25b8(PTR_DAT_06074a48);
                    /* try { // try from 02b5416c to 02c5417b has its CatchHandler @ 02b54648 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e3c8 = 1;
  }
  iVar7 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar7 != 2) {
                    /* try { // try from 02b54204 to 02c54227 has its CatchHandler @ 02b546bc */
    return;
  }
                    /* try { // try from 02b54198 to 02c541c7 has its CatchHandler @ 02b546bc */
  if (param_1[4] != 0) {
    if (0 < *(int *)(param_1[4] + 0x8c)) {
      return;
    }
    lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar9 != 0) {
      uVar10 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8(lVar9,0)
      ;
      if ((uVar10 & 1) == 0) {
        return;
      }
      lVar16 = param_1[4];
      lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
                    /* try { // try from 02b541c8 to 02c541cf has its CatchHandler @ 02b54638 */
      if ((lVar9 != 0) &&
         (uVar8 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                            (lVar9,0), lVar16 != 0)) {
        *(undefined4 *)(lVar16 + 0x8c) = uVar8;
        lVar9 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
        if (lVar9 != 0) {
          if ((bRam000000000646e86f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072c18,0);
            FUN_028c25b8(PTR_DAT_06070ee8);
            FUN_028c25b8(PTR_DAT_06071070);
            FUN_028c25b8(PTR_DAT_06075d28);
            bRam000000000646e86f = 1;
          }
          puVar4 = PTR_DAT_06071070;
          puVar6 = PTR_DAT_06070ee8;
          if (*(char *)(lVar9 + 0x60) == '\0') {
            return;
          }
          uVar17 = *(undefined8 *)(lVar9 + 0x58);
          uVar11 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                             (0);
          if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar6);
          }
          puVar5 = PTR_DAT_06075d28;
          puVar6 = PTR_DAT_06072c18;
          uVar11 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar17,uVar11,0);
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
          lVar9 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
          if (lVar9 == 0) {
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
          lVar16 = *(long *)(lVar9 + 0x10);
          if (lVar16 == 0) {
            uVar11 = *(undefined8 *)PTR_DAT_06091c28;
            uVar17 = *(undefined8 *)PTR_DAT_06091c30;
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
                                 (*(undefined8 *)PTR_DAT_06089e30,uVar11,
                                  *(undefined8 *)PTR_DAT_06089e38,uVar17,0);
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar4);
              }
              UnityEngine_Debug__LogError_58356a8(uVar12,0);
            }
            ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar11,uVar17);
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar11 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar16,0);
          if (*(long *)(lVar9 + 0x18) != 0) {
            uVar10 = System_String__op_Equality_4d37bc0
                               (*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),uVar11,0);
            puVar6 = PTR_DAT_06090d80;
            if ((uVar10 & 1) != 0) {
              uVar11 = *(undefined8 *)PTR_DAT_06091c28;
              uVar17 = *(undefined8 *)PTR_DAT_06091c38;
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
                                   (*(undefined8 *)PTR_DAT_06089e30,uVar11,
                                    *(undefined8 *)PTR_DAT_06089e38,uVar17,0);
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
              uVar10 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
              if ((uVar10 & 1) != 0) {
                lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
                if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                *(undefined8 *)(lVar9 + 0x20) = uVar12;
                thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),uVar12);
                puVar6 = PTR_DAT_06085d90;
                if (*(uint *)(lVar9 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
                thunk_FUN_028d9024();
                if (*(uint *)(lVar9 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                *(undefined8 *)(lVar9 + 0x30) = uVar11;
                thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),uVar11);
                if (*(uint *)(lVar9 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)puVar6;
                thunk_FUN_028d9024();
                if (*(uint *)(lVar9 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                *(undefined8 *)(lVar9 + 0x40) = uVar17;
                thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),uVar17);
                uVar11 = System_String__Concat_4d382b8(lVar9,0);
                puVar6 = PTR_DAT_06073130;
                lVar9 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar9 = *(long *)puVar6;
                }
                if ((**(long **)(lVar9 + 0xb8) != 0) &&
                   (plVar18 = *(long **)(**(long **)(lVar9 + 0xb8) + 0x178), plVar18 != (long *)0x0)
                   ) {
                  lVar9 = *plVar18;
                  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar10 != 0) {
                    piVar15 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060751d0) {
                        puVar13 = (undefined8 *)(lVar9 + (long)(*piVar15 + 10) * 0x10 + 0x138);
                        goto LAB_02f77428;
                      }
                      uVar10 = uVar10 - 1;
                      piVar15 = piVar15 + 4;
                    } while (uVar10 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(plVar18,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                  (*(code *)*puVar13)(plVar18,uVar11,puVar13[1]);
                }
              }
              return;
            }
            lVar16 = *(long *)(lVar9 + 0x18);
            if (lVar16 != 0) {
              *(undefined8 *)(lVar16 + 0x18) = uVar11;
              *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
              thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x18),uVar11);
              ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar9);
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
                lVar14 = *(long *)(lVar9 + 0x18);
                if ((lVar14 != 0) && (lVar16 != 0)) {
                  *(undefined4 *)(lVar16 + 0x10) = *(undefined4 *)(lVar14 + 0x10);
                  *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar14 + 0x18);
                  thunk_FUN_028d9024();
                  if ((bRam000000000647094c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06073130);
                    bRam000000000647094c = 1;
                  }
                  puVar6 = PTR_DAT_06073130;
                  if (*(char *)(lVar9 + 0x39) != '\0') {
                    plVar18 = (long *)(lVar9 + 0x40);
                    if (*plVar18 != 0) {
                      if (lVar16 == 0) goto LAB_02f80ba8;
                      if (*(int *)(lVar16 + 0x10) <= *(int *)(*plVar18 + 0x10)) {
                        return;
                      }
                    }
                    *plVar18 = lVar16;
                    if (iRam0000000006698fc8 != 0) {
                      puVar1 = (ulong *)(((ulong)plVar18 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                      do {
                        cVar2 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                        if (bVar3) {
                          *puVar1 = *puVar1 | 1L << ((ulong)plVar18 >> 0xc & 0x3f);
                          cVar2 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar2 != '\0');
                    }
                    return;
                  }
                  lVar14 = *(long *)PTR_DAT_06073130;
                  if (*(int *)(lVar14 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar14 = *(long *)puVar6;
                  }
                  lVar14 = **(long **)(lVar14 + 0xb8);
                  lVar9 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                    (lVar9,lVar16);
                  if (lVar14 != 0) {
                    if (lVar9 == 0) {
                      thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                      uVar17 = thunk_FUN_0287a350();
                      uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                      System_NullReferenceException___ctor_4eb53a4(uVar17,uVar11,0);
                    }
                    else {
                      if (pcRam0000000006480778 == (code *)0x0) {
                        pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                      }
                      uVar10 = (*pcRam0000000006480778)(lVar14);
                      if ((uVar10 & 1) != 0) {
                        if (pcRam0000000006480788 == (code *)0x0) {
                          pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                        }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam0000000006480788)(lVar14,lVar9);
                        return;
                      }
                      thunk_FUN_0284d920(PTR_DAT_060737f0);
                      uVar17 = thunk_FUN_0287a350();
                      uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                      System_ArgumentException___ctor_4e29fdc(uVar17,uVar11,0);
                    }
                    uVar11 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar17,uVar11);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

