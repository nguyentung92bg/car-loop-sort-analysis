/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$SortExternalStoreProducts
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortExternalStoreProducts (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$SortExternalStoreProducts
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortExternalStoreProducts
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortExternalStoreProducts_29c3b14
               (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  
  if ((bRam000000000646def6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ab8);
    FUN_028c25b8(PTR_DAT_06077ac0);
    FUN_028c25b8(PTR_DAT_06077ac8);
    FUN_028c25b8(PTR_DAT_06077ad0);
    FUN_028c25b8(PTR_DAT_06077ad8);
    FUN_028c25b8(PTR_DAT_06077ae0);
    FUN_028c25b8(PTR_DAT_06077ae8);
    FUN_028c25b8(PTR_DAT_06077af0);
    FUN_028c25b8(PTR_DAT_06077af8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06077b00);
    bRam000000000646def6 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  lVar15 = *(long *)(param_1 + 0x78);
  if (lVar15 != 0) {
    iVar1 = *(int *)(lVar15 + 0x18);
    *(undefined4 *)(lVar15 + 0x18) = 0;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar15 + 0x10),0,iVar1,0);
    }
    puVar10 = PTR_DAT_06077b00;
    puVar9 = PTR_DAT_06077af8;
    puVar8 = PTR_DAT_06077ae0;
    puVar7 = PTR_DAT_06077ad8;
    puVar6 = PTR_DAT_06077ac8;
    puVar5 = PTR_DAT_06077ac0;
    puVar4 = PTR_DAT_06077ab8;
    puVar3 = PTR_DAT_060740c0;
    if (*(long *)(param_1 + 0x68) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_06077af0);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      plStack_70 = plStack_88;
      while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_80,*(undefined8 *)puVar6), plVar11 = plStack_70,
            (uVar12 & 1) != 0) {
        if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = *plStack_70;
        uVar12 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar12 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)puVar7) {
              puVar13 = (undefined8 *)(lVar15 + (long)(*piVar18 + 1) * 0x10 + 0x138);
              goto LAB_02ac3cd4;
            }
            uVar12 = uVar12 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar12 != 0);
        }
        puVar13 = (undefined8 *)FUN_028afe54(plStack_70,*(long *)puVar7,1);
LAB_02ac3cd4:
        uVar12 = (*(code *)*puVar13)(plVar11,puVar13[1]);
        if ((uVar12 & 1) != 0) {
          lVar15 = *(long *)(param_1 + 0x78);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar16 = *(long *)(lVar15 + 0x10);
          lVar17 = *(long *)puVar8;
          *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar15 + 0x18);
          if (uVar2 < *(uint *)(lVar16 + 0x18)) {
            *(uint *)(lVar15 + 0x18) = uVar2 + 1;
            puVar13 = (undefined8 *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
            *puVar13 = plVar11;
            thunk_FUN_028d9024(puVar13,plVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar15,plVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)puVar5);
      if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
         (lVar15 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x28), lVar15 != 0)) {
        if (*(char *)(lVar15 + 0x18) != '\0') {
          lVar15 = *(long *)(param_1 + 0x78);
          uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Comparison_object____ctor_459da58(uVar14,param_1,*(undefined8 *)puVar10,0);
          if (lVar15 == 0) goto LAB_02ac3dd8;
          System_Collections_Generic_List_object___Sort_35b5444(lVar15,uVar14,*(undefined8 *)puVar9)
          ;
        }
        return;
      }
    }
  }
LAB_02ac3dd8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

