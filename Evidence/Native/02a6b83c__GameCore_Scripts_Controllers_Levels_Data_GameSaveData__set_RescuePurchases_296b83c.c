/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_RescuePurchases
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_RescuePurchases (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_Collections_Generic_List_RescuePurchase__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_RescuePurchases
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_RescuePurchases
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   System_Collections_Generic_List_RescuePurchase__o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_RescuePurchases_296b83c
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar2 = PTR_DAT_06075d08;
  if ((bRam000000000646dbcb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbcb = 1;
  }
                    /* try { // try from 02a6b878 to 02b6b883 has its CatchHandler @ 02a6b404 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a6b884 to 02b6b88b has its CatchHandler @ 02a6b88c */
                    /* catch() { ... } // from try @ 02a6b810 with catch @ 02a6b88c
                       catch() { ... } // from try @ 02a6b884 with catch @ 02a6b88c */
  if ((bRam000000000646df95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078380,0);
    FUN_028c25b8(PTR_DAT_06078388);
    FUN_028c25b8(PTR_DAT_06078390);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060782e0);
    FUN_028c25b8(PTR_DAT_060782a0);
    FUN_028c25b8(PTR_DAT_06078398);
    FUN_028c25b8(PTR_DAT_060780f8);
    FUN_028c25b8(PTR_DAT_060782a8);
    FUN_028c25b8(PTR_DAT_060783a0);
    FUN_028c25b8(PTR_DAT_060783a8);
    bRam000000000646df95 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x18) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,param_2,*(undefined8 *)PTR_DAT_06078398);
    puVar8 = PTR_DAT_060783a8;
    puVar7 = PTR_DAT_060783a0;
    puVar6 = PTR_DAT_06078388;
    puVar5 = PTR_DAT_060782e0;
    puVar4 = PTR_DAT_060782a8;
    puVar3 = PTR_DAT_060782a0;
    puVar2 = PTR_DAT_06075d08;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    lStack_70 = lStack_88;
    while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)puVar6), (uVar9 & 1) != 0) {
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass141_0___ctor_29d7ed4
                (lVar10,0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar14 = (long *)(lVar10 + 0x10);
      *plVar14 = lStack_70;
      thunk_FUN_028d9024(plVar14);
      if (*plVar14 != 0) {
        uVar15 = *(undefined8 *)(*plVar14 + 0x18);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderInPurchaseHistory_29d4ce8
                          (uVar15);
        if ((uVar9 & 1) == 0) {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar11 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                             ();
          uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Predicate_object____ctor_3873ed0(uVar15,lVar10,*(undefined8 *)puVar7,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar9 = System_Collections_Generic_List_object___Exists_35b3e1c
                            (lVar11,uVar15,*(undefined8 *)puVar3);
          if ((uVar9 & 1) == 0) {
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar10 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                               ();
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar11 = *plVar14;
            lVar12 = *(long *)(lVar10 + 0x10);
            lVar13 = *(long *)puVar5;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              plVar14 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
              *plVar14 = lVar11;
              thunk_FUN_028d9024(plVar14);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,lVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06078380);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SaveRescuePurchases_29d4e10(0);
  }
  return;
}

