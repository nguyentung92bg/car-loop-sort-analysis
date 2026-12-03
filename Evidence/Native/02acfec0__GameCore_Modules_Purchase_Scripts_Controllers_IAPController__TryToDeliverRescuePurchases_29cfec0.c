/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TryToDeliverRescuePurchases
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverRescuePurchases (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TryToDeliverRescuePurchases
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverRescuePurchases
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverRescuePurchases_29cfec0
               (long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  int *piVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined1 auStack_68 [8];
  
  plVar17 = (long *)PTR_DAT_06075d08;
  if ((bRam000000000646df9d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060780e0);
    FUN_028c25b8(PTR_DAT_060780e8);
    FUN_028c25b8(PTR_DAT_060780f0);
    FUN_028c25b8(PTR_DAT_060780f8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06078100);
    bRam000000000646df9d = 1;
  }
  auStack_68[0] = 0;
  if (*(int *)(*plVar17 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                    ();
  if (lVar5 == 0) {
LAB_02ad0400:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar5 + 0x18) != 0) {
    cVar4 = *(char *)(param_1 + 0xd9);
    *(undefined1 *)(param_1 + 0xd9) = 1;
    if (*(int *)(*plVar17 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                      ();
    if ((lVar5 == 0) ||
       (lVar5 = System_Collections_Generic_List_object___ToArray_35b54d8
                          (lVar5,*(undefined8 *)PTR_DAT_060780f0), lVar5 == 0)) goto LAB_02ad0400;
    uVar3 = *(uint *)(lVar5 + 0x18);
    if (0 < (int)uVar3) {
      uVar13 = 0;
      puVar2 = (undefined8 *)(param_1 + 0xd0);
      puVar19 = (undefined8 *)PTR_DAT_060780e8;
      do {
        if (uVar3 <= uVar13) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar14 = *(long *)(lVar5 + (long)(int)uVar13 * 8 + 0x20);
        if (lVar14 == 0) goto LAB_02ad0400;
        uVar15 = *(undefined8 *)(lVar14 + 0x18);
        if (*(int *)(*plVar17 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderInPurchaseHistory_29d4ce8
                          (uVar15);
        if ((uVar6 & 1) == 0) {
          lVar7 = *(long *)(lVar14 + 0x38);
          if (lVar7 == 0) {
            uVar15 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin_29d17d4
                               (uVar6,*(undefined8 *)(lVar14 + 0x10));
            *(undefined8 *)(lVar14 + 0x38) = uVar15;
            thunk_FUN_028d9024((long *)(lVar14 + 0x38),uVar15);
            lVar7 = *(long *)(lVar14 + 0x38);
          }
          uVar15 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                             (param_1,*(undefined8 *)(lVar14 + 0x10));
          lVar10 = *plVar17;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c(lVar10);
            lVar10 = *plVar17;
          }
          plVar11 = (long *)**(long **)(lVar10 + 0xb8);
          if (plVar11 == (long *)0x0) {
            uVar9 = 0;
          }
          else {
            if (plVar11 == (long *)0x0) goto LAB_02ad0400;
            lVar10 = *plVar11;
            uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar6 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060780e0) {
                  puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_02ad0100;
                }
                uVar6 = uVar6 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar6 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060780e0,0);
LAB_02ad0100:
            lVar10 = (*(code *)*puVar8)(plVar11,puVar8[1]);
            if (lVar10 == 0) goto LAB_02ad0400;
            uVar9 = UnityEngine_Purchasing_ProductCollection__WithID_58d5c90
                              (lVar10,*(undefined8 *)(lVar14 + 0x10),0);
          }
          if (lVar7 == 0) {
            if (*(int *)(*plVar17 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsNonConsumable_29d5324
                              (uVar15,uVar9);
            if ((uVar6 & 1) != 0) {
              if (*(int *)(*plVar17 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                                ();
              if (lVar7 != 0) {
                System_Collections_Generic_List_object___Remove_35b4ea8(lVar7,lVar14,*puVar19);
                _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ApplyRestoredEntitlement_29d289c
                          (param_1,uVar15,*(undefined8 *)(lVar14 + 0x10));
                goto LAB_02ad02cc;
              }
              goto LAB_02ad0400;
            }
          }
          if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
          if (((uVar6 & 1) == 0) &&
             ((lVar7 == 0 ||
              (uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_PurchaseOrigin__get_HasProductContent_29da07c
                                 (lVar7,0), (uVar6 & 1) == 0)))) {
            if ((cVar4 == '\0') &&
               (iVar1 = *(int *)(lVar14 + 0x30) + 1, *(int *)(lVar14 + 0x30) = iVar1, 2 < iVar1)) {
              if (*(int *)(*plVar17 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                                ();
              if (lVar7 == 0) goto LAB_02ad0400;
              System_Collections_Generic_List_object___Remove_35b4ea8(lVar7,lVar14,*puVar19);
              uVar15 = _GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase__get_Key_29d7f1c
                                 (lVar14,0);
              uVar15 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06078100,uVar15,0);
              _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar15,0,0);
            }
          }
          else {
            if (*(int *)(*plVar17 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar10 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                               ();
            if (lVar10 == 0) goto LAB_02ad0400;
            System_Collections_Generic_List_object___Remove_35b4ea8(lVar10,lVar14,*puVar19);
            if (lVar7 == 0) {
              uVar16 = 0;
            }
            else {
              uVar16 = *(undefined8 *)(lVar7 + 0x28);
            }
            uVar6 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
            uVar18 = 0;
            if ((uVar6 & 1) == 0) {
              uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsPurchaseContextActive_29d3d74
                                (param_1,uVar16);
              if ((uVar6 & 1) == 0) {
                if (lVar7 == 0) goto LAB_02ad0400;
                uVar18 = *(undefined8 *)(lVar7 + 0x30);
                if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar18 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetKnownItems_29d253c
                                   (uVar18);
              }
              else {
                uVar18 = 0;
              }
            }
            *(undefined8 *)(param_1 + 0xd0) = uVar16;
            thunk_FUN_028d9024(puVar2,uVar16);
            uVar15 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GrantPurchase_29d20e4
                               (*(undefined4 *)(lVar14 + 0x20),param_1,uVar15,
                                *(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar14 + 0x18),uVar9,
                                0xf,0,0,lVar14,uVar18);
            *puVar2 = 0;
            thunk_FUN_028d9024(puVar2,0);
            puVar19 = (undefined8 *)PTR_DAT_060780e8;
            plVar17 = (long *)PTR_DAT_06075d08;
            _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__AddPendingRescueRewards_29d4610
                      (param_1,uVar15,1);
          }
        }
        else {
          if (*(int *)(*plVar17 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                            ();
          if (lVar7 == 0) goto LAB_02ad0400;
          System_Collections_Generic_List_object___Remove_35b4ea8(lVar7,lVar14,*puVar19);
        }
LAB_02ad02cc:
        uVar3 = *(uint *)(lVar5 + 0x18);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar3);
    }
    if (*(int *)(*plVar17 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SaveRescuePurchases_29d4e10(1);
    uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
                      (param_1);
    if ((uVar6 & 1) != 0) {
      auStack_68[0] =
           _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ShowPendingRescueRewardsWhenHomeIsIdle_29d408c
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_68,0);
    }
  }
  return;
}

