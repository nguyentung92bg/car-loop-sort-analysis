/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnSceneLoadStepCompleted
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnSceneLoadStepCompleted (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, int32_t index, int32_t step, const MethodInfo* method);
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
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnSceneLoadStepCompleted
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnSceneLoadStepCompleted
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, int32_t index, int32_t
   step, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnSceneLoadStepCompleted_29cfe88
               (long param_1,int param_2,int param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  int iVar18;
  long *plVar19;
  
  if (param_3 != 2) {
    return;
  }
  *(bool *)(param_1 + 0xd8) = param_2 == 2;
  if (param_2 == 2) {
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverRescuePurchases_29cfec0
              (param_1);
  }
  puVar7 = PTR_DAT_06075d08;
  if ((bRam000000000646dfa2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06078108);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_06078110);
    FUN_028c25b8(PTR_DAT_06078118);
    bRam000000000646dfa2 = 1;
  }
  if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_WaitingPurchases_29d53c0
                    ();
  puVar8 = PTR_DAT_06078118;
  puVar6 = PTR_DAT_0606f758;
  puVar5 = PTR_DAT_0606e940;
  if (lVar9 != 0) {
    iVar18 = *(int *)(lVar9 + 0x18);
LAB_02ad0528:
    do {
      iVar18 = iVar18 + -1;
      if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_WaitingPurchases_29d53c0
                        ();
      if (iVar18 < 0) {
        uVar10 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                           (0);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
        uVar10 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(lVar9,uVar10,0);
        if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06071070);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                  (*(undefined8 *)PTR_DAT_06078110,uVar10,0);
        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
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
        puVar7 = PTR_DAT_06090d80;
        lVar11 = *(long *)(lVar9 + 0x10);
        if (lVar11 == 0) {
          uVar10 = *(undefined8 *)PTR_DAT_06091c28;
          uVar12 = *(undefined8 *)PTR_DAT_06091c30;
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
            uVar13 = System_String__Concat_4d381b0
                               (*(undefined8 *)PTR_DAT_06089e30,uVar10,
                                *(undefined8 *)PTR_DAT_06089e38,uVar12,0);
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar5);
            }
            UnityEngine_Debug__LogError_58356a8(uVar13,0);
          }
          ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar6,uVar10,uVar12);
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar11,0);
        if (*(long *)(lVar9 + 0x18) != 0) {
          uVar15 = System_String__op_Equality_4d37bc0
                             (*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),uVar10,0);
          puVar7 = PTR_DAT_06090d80;
          if ((uVar15 & 1) != 0) {
            uVar10 = *(undefined8 *)PTR_DAT_06091c28;
            uVar12 = *(undefined8 *)PTR_DAT_06091c38;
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
              uVar13 = System_String__Concat_4d381b0
                                 (*(undefined8 *)PTR_DAT_06089e30,uVar10,
                                  *(undefined8 *)PTR_DAT_06089e38,uVar12,0);
              if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar5);
              }
              UnityEngine_Debug__Log_5835098(uVar13,0);
            }
            uVar13 = *(undefined8 *)puVar6;
            if ((bRam00000000064708be & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073130);
              FUN_028c25b8(PTR_DAT_060751d0);
              FUN_028c25b8(PTR_DAT_0606e340);
              FUN_028c25b8(PTR_DAT_06085d90);
              bRam00000000064708be = 1;
            }
            uVar15 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
            if ((uVar15 & 1) == 0) {
              return;
            }
            lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar9 + 0x20) = uVar13;
            thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),uVar13);
            puVar7 = PTR_DAT_06085d90;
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
            *(undefined8 *)(lVar9 + 0x30) = uVar10;
            thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),uVar10);
            if (*(uint *)(lVar9 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)puVar7;
            thunk_FUN_028d9024();
            if (*(uint *)(lVar9 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            *(undefined8 *)(lVar9 + 0x40) = uVar12;
            thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),uVar12);
            uVar10 = System_String__Concat_4d382b8(lVar9,0);
            puVar7 = PTR_DAT_06073130;
            lVar9 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar7;
            }
            if (**(long **)(lVar9 + 0xb8) == 0) {
              return;
            }
            plVar19 = *(long **)(**(long **)(lVar9 + 0xb8) + 0x178);
            if (plVar19 == (long *)0x0) {
              return;
            }
            lVar9 = *plVar19;
            uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar15 == 0) goto LAB_02f77408;
            piVar17 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            goto LAB_02f773f0;
          }
          lVar11 = *(long *)(lVar9 + 0x18);
          if (lVar11 != 0) {
            *(undefined8 *)(lVar11 + 0x18) = uVar10;
            *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
            thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x18),uVar10);
            ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar9);
            puVar7 = PTR_DAT_06073130;
            lVar11 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar11 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)puVar7;
            }
            if (((**(long **)(lVar11 + 0xb8) != 0) &&
                (lVar11 = *(long *)(**(long **)(lVar11 + 0xb8) + 0x118), lVar11 != 0)) &&
               (lVar11 = *(long *)(lVar11 + 0xa0), lVar11 != 0)) {
              if (*(char *)(lVar11 + 0x67) == '\0') {
                return;
              }
              lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
              System_Object___ctor_4ef61b4(lVar11,0);
              lVar16 = *(long *)(lVar9 + 0x18);
              if ((lVar16 != 0) && (lVar11 != 0)) {
                *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(lVar16 + 0x10);
                *(undefined8 *)(lVar11 + 0x18) = *(undefined8 *)(lVar16 + 0x18);
                thunk_FUN_028d9024();
                if ((bRam000000000647094c & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073130);
                  bRam000000000647094c = 1;
                }
                puVar7 = PTR_DAT_06073130;
                if (*(char *)(lVar9 + 0x39) == '\0') {
                  lVar16 = *(long *)PTR_DAT_06073130;
                  if (*(int *)(lVar16 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar16 = *(long *)puVar7;
                  }
                  lVar16 = **(long **)(lVar16 + 0xb8);
                  lVar9 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                    (lVar9,lVar11);
                  if (lVar16 != 0) {
                    if (lVar9 == 0) {
                      thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                      uVar12 = thunk_FUN_0287a350();
                      uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                      System_NullReferenceException___ctor_4eb53a4(uVar12,uVar10,0);
                    }
                    else {
                      if (pcRam0000000006480778 == (code *)0x0) {
                        pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                      }
                      uVar15 = (*pcRam0000000006480778)(lVar16);
                      if ((uVar15 & 1) != 0) {
                        if (pcRam0000000006480788 == (code *)0x0) {
                          pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                        }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam0000000006480788)(lVar16,lVar9);
                        return;
                      }
                      thunk_FUN_0284d920(PTR_DAT_060737f0);
                      uVar12 = thunk_FUN_0287a350();
                      uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                      System_ArgumentException___ctor_4e29fdc(uVar12,uVar10,0);
                    }
                    uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar12,uVar10);
                  }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                plVar19 = (long *)(lVar9 + 0x40);
                if (*plVar19 != 0) {
                  if (lVar11 == 0) goto LAB_02f80ba8;
                  if (*(int *)(lVar11 + 0x10) <= *(int *)(*plVar19 + 0x10)) {
                    return;
                  }
                }
                *plVar19 = lVar11;
                if (iRam0000000006698fc8 != 0) {
                  puVar1 = (ulong *)(((ulong)plVar19 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                  do {
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                    if (bVar4) {
                      *puVar1 = *puVar1 | 1L << ((ulong)plVar19 >> 0xc & 0x3f);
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
      if (lVar9 == 0) goto LAB_02ad06bc;
      uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar9,iVar18,*(undefined8 *)puVar6);
      lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                        (param_1,uVar10);
    } while (lVar9 == 0);
    if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar11 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_WaitingPurchases_29d53c0
                       ();
    if (lVar11 != 0) {
      System_Collections_Generic_List_object___RemoveAt_35b5154
                (lVar11,iVar18,*(undefined8 *)PTR_DAT_06078108);
      uVar12 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                         (param_1,uVar10);
      lVar11 = *(long *)(lVar9 + 0x18);
      if (lVar11 == 0) goto LAB_02ad06bc;
      uVar13 = *(undefined8 *)(lVar11 + 0x30);
      uVar2 = *(undefined8 *)(lVar11 + 0x38);
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      System_Decimal__op_Explicit_4f12ee8(uVar13,uVar2,0);
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                (param_1);
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GrantPurchase_29d20e4
                (param_1,uVar12,uVar10,*(undefined8 *)puVar8,lVar9,0xe,0,0,0,0);
      goto LAB_02ad0528;
    }
  }
LAB_02ad06bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar15 = uVar15 - 1;
    piVar17 = piVar17 + 4;
    if (uVar15 == 0) break;
LAB_02f773f0:
    if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060751d0) {
      puVar14 = (undefined8 *)(lVar9 + (long)(*piVar17 + 10) * 0x10 + 0x138);
      goto LAB_02f77428;
    }
  }
LAB_02f77408:
  puVar14 = (undefined8 *)FUN_028afe54(plVar19,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
  (*(code *)*puVar14)(plVar19,uVar10,puVar14[1]);
  return;
}

