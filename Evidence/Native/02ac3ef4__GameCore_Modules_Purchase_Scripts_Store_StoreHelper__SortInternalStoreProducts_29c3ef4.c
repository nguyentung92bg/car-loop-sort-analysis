/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$SortInternalStoreProducts
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortInternalStoreProducts (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t contentType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$SortInternalStoreProducts
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortInternalStoreProducts
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t contentType, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortInternalStoreProducts_29c3ef4
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  
  puVar1 = PTR_DAT_06077b08;
  if ((bRam000000000646def3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077b10);
    FUN_028c25b8(PTR_DAT_06077b18);
    FUN_028c25b8(PTR_DAT_06077b20);
    FUN_028c25b8(PTR_DAT_06077b28);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06077b30);
    FUN_028c25b8(PTR_DAT_06077b38);
    FUN_028c25b8(PTR_DAT_06077b40);
    FUN_028c25b8(PTR_DAT_06077b48);
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_060777b8);
    FUN_028c25b8(PTR_DAT_06077b50);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06077b58);
    FUN_028c25b8(PTR_DAT_06077b60);
    FUN_028c25b8(PTR_DAT_06077b08);
    FUN_028c25b8(PTR_DAT_06077b68);
    bRam000000000646def3 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar8,0);
  if (lVar8 != 0) {
    *(undefined4 *)(lVar8 + 0x10) = param_2;
    lVar9 = *(long *)(param_1 + 0x60);
    if (lVar9 != 0) {
      iVar12 = *(int *)(lVar9 + 0x18);
      *(undefined4 *)(lVar9 + 0x18) = 0;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (0 < iVar12) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar9 + 0x10),0,iVar12,0);
        lVar9 = *(long *)(param_1 + 0x60);
        if (lVar9 == 0) goto LAB_02ac429c;
      }
      puVar2 = PTR_DAT_06077b30;
                    /* try { // try from 02ac4054 to 02bc419f has its CatchHandler @ 02ac4054
                       catch() { ... } // from try @ 02ac4054 with catch @ 02ac4054
                       catch() { ... } // from try @ 02ac562c with catch @ 02ac4054
                       catch() { ... } // from try @ 02ac57e4 with catch @ 02ac4054
                       catch() { ... } // from try @ 02ac597c with catch @ 02ac4054
                       catch() { ... } // from try @ 02ac59dc with catch @ 02ac4054 */
      System_Collections_Generic_List_object___AddRange_35b39fc
                (lVar9,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_06077b30);
      puVar1 = PTR_DAT_060740c0;
      if (*(long *)(param_1 + 0x60) != 0) {
        System_Collections_Generic_List_object___AddRange_35b39fc
                  (*(long *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x48),*(undefined8 *)puVar2);
        puVar5 = PTR_DAT_06077b68;
        puVar4 = PTR_DAT_06077b40;
        puVar3 = PTR_DAT_06077b10;
        puVar2 = PTR_DAT_06075d08;
        if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
           (lVar9 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x28), lVar9 != 0)) {
          if (*(char *)(lVar9 + 0x18) == '\0') {
            lVar9 = *(long *)(param_1 + 0x60);
            lVar8 = *(long *)PTR_DAT_06077b68;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar5;
            }
            lVar13 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
            if (lVar13 == 0) {
              if (*(int *)(lVar8 + 0xe0) == 0) {
                FUN_028c272c();
                lVar8 = *(long *)puVar5;
              }
              uVar14 = **(undefined8 **)(lVar8 + 0xb8);
              lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
              System_Comparison_object____ctor_459da58
                        (lVar13,uVar14,*(undefined8 *)PTR_DAT_06077b58,0);
              plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
              *plVar11 = lVar13;
              thunk_FUN_028d9024(plVar11,lVar13);
            }
            if (lVar9 != 0) {
              lVar8 = *(long *)puVar4;
LAB_02ac4280:
              if (lVar13 != 0) {
                iVar12 = *(int *)(lVar9 + 0x18);
                if (1 < iVar12) {
                  uVar14 = *(undefined8 *)(lVar9 + 0x10);
                  lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x1c8);
                  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    lVar10 = FUN_028afd50();
                  }
                  if (*(int *)(lVar10 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
                            (uVar14,0,iVar12,lVar13,
                             *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x1c0));
                }
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                return;
              }
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
            }
          }
          else {
            *(undefined4 *)(lVar8 + 0x18) = 0;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            bVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPayer_29c56a4
                              ();
            *(byte *)(lVar8 + 0x14) = bVar6 & 1;
            if ((bVar6 & 1) != 0) {
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                                ();
              if ((lVar9 == 0) || (lVar9 = *(long *)(lVar9 + 0x10), lVar9 == 0)) goto LAB_02ac429c;
              if (0 < *(int *)(lVar9 + 0x18)) {
                lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar9,*(int *)(lVar9 + 0x18) + -1,*(undefined8 *)PTR_DAT_060777b8
                                  );
                if (lVar9 == 0) goto LAB_02ac429c;
                *(undefined4 *)(lVar8 + 0x18) = *(undefined4 *)(lVar9 + 0x30);
              }
            }
            puVar1 = PTR_DAT_06077b18;
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077b28);
            System_Collections_Generic_Dictionary_Int32Enum__int____ctor_46efe28
                      (lVar9,*(undefined8 *)puVar1);
            plVar11 = (long *)(lVar8 + 0x20);
            *plVar11 = lVar9;
            thunk_FUN_028d9024(plVar11,lVar9);
            puVar5 = PTR_DAT_06077b60;
            puVar2 = PTR_DAT_06077b50;
            puVar1 = PTR_DAT_06077b20;
            lVar9 = *(long *)(param_1 + 0x28);
            if (lVar9 != 0) {
              iVar12 = 0;
              do {
                if (*(int *)(lVar9 + 0x18) <= iVar12) {
                  lVar9 = *(long *)(param_1 + 0x60);
                  lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                  System_Comparison_object____ctor_459da58(lVar13,lVar8,*(undefined8 *)puVar5,0);
                  if (lVar9 != 0) {
                    lVar8 = *(long *)puVar4;
                    goto LAB_02ac4280;
                  }
                  break;
                }
                lVar13 = *plVar11;
                uVar7 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                  (lVar9,iVar12,*(undefined8 *)puVar2);
                if (lVar13 == 0) break;
                    /* try { // try from 02ac41a0 to 02bc42eb has its CatchHandler @ 02ac594c */
                System_Collections_Generic_Dictionary_Int32Enum__int___set_Item_46f0bf8
                          (lVar13,uVar7,iVar12,*(undefined8 *)puVar1);
                lVar9 = *(long *)(param_1 + 0x28);
                iVar12 = iVar12 + 1;
              } while (lVar9 != 0);
            }
          }
        }
      }
    }
  }
LAB_02ac429c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

