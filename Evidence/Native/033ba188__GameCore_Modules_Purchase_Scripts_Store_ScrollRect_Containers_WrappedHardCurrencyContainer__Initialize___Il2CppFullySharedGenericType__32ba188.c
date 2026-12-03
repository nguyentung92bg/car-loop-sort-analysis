/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_32BA188* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const
   MethodInfo_32BA188* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__Initialize___Il2CppFullySharedGenericType__32ba188
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 ***pppuStack_70;
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  plVar13 = *(long **)(param_4 + 0x38);
  pppuStack_70 = param_3;
  if (plVar13 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06078058);
    FUN_028c25b8(PTR_DAT_06078068);
    FUN_028c25b8(PTR_DAT_06078080);
    FUN_028c25b8(PTR_DAT_06077ba8);
    FUN_028c25b8(PTR_DAT_06097630);
    FUN_028c25b8(PTR_DAT_06078090);
    FUN_028c25b8(PTR_DAT_06097638);
    FUN_028c25b8(PTR_DAT_06071438);
    plVar13 = *(long **)(param_4 + 0x38);
    if (plVar13 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar13 = *(long **)(param_4 + 0x38);
    }
  }
  uVar1 = *(uint *)(*plVar13 + 0xfc);
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  if (-1 < *(int *)(*plVar13 + 0x28)) {
    param_3 = &pppuStack_70;
  }
  func_0x05c86c40(auStack_b0 + -((ulong)uVar1 + 0xf & 0x1fffffff0),param_3);
  plVar13 = (long *)thunk_FUN_02879f80(*plVar13,auStack_b0 + -((ulong)uVar1 + 0xf & 0x1fffffff0));
  if (plVar13 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06077ba8 + 0x130);
    if ((bVar2 <= *(byte *)(*plVar13 + 0x130)) &&
       (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06077ba8))
    {
      *(long *)(param_1 + 0x38) = (long)plVar13;
      thunk_FUN_028d9024((long *)(param_1 + 0x38),plVar13);
      if ((plVar13 != (long *)0x0) && (plVar13[2] != 0)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_a8,plVar13[2],*(undefined8 *)PTR_DAT_06078090);
        puVar7 = PTR_DAT_06097638;
        puVar6 = PTR_DAT_06097630;
        puVar5 = PTR_DAT_06078068;
        puVar4 = PTR_DAT_06071438;
        uStack_88 = uStack_a0;
        uStack_90 = uStack_a8;
        uStack_80 = uStack_98;
        while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_90,*(undefined8 *)puVar5), uVar14 = uStack_80,
              (uVar8 & 1) != 0) {
          if (**(long **)(*(long *)puVar4 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)puVar4 + 0xb8),0x138a,
                             *(undefined8 *)(param_1 + 0x28),0,0,0,0,*(undefined8 *)puVar7);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__Initialize_29c8fa8
                    (lVar9,uVar14,0);
          lVar10 = *(long *)(param_1 + 0x48);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(lVar10 + 0x10);
          lVar12 = *(long *)puVar6;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar10 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar1 + 1;
            plVar13 = (long *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *plVar13 = lVar9;
            thunk_FUN_028d9024(plVar13,lVar9);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar10,lVar9,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_90,*(undefined8 *)PTR_DAT_06078058);
        if (*(long *)(param_1 + 0x28) != 0) {
          uVar14 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x28),0);
          uVar15 = _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__GetHeight_29c945c
                             (param_1,*(undefined8 *)(param_1 + 0x38),0);
          if (*(long *)(param_1 + 0x28) != 0) {
            UnityEngine_RectTransform__set_sizeDelta_5872f2c
                      (uVar14,uVar15,*(long *)(param_1 + 0x28),0);
            lVar9 = *(long *)(param_1 + 0x30);
            if (lVar9 != 0) {
              uVar16 = *(undefined4 *)(lVar9 + 0x68);
              uVar14 = _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__get_CellHeight_29c91f0
                                 (param_1,0);
              UnityEngine_UI_GridLayoutGroup__set_cellSize_5abd634(uVar16,uVar14,lVar9,0);
              goto LAB_033ba468;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_033ba468:
  if (*(long *)(lVar3 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

