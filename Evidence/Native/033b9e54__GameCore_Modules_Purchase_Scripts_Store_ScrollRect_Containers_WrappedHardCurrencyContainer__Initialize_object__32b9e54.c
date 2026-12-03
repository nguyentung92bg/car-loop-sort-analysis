/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$Initialize<object>
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__Initialize_object_ (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_32B9E54* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$Initialize<object>
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__Initialize_object_
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_32B9E54* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__Initialize_object__32b9e54
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000647140a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078058);
    FUN_028c25b8(PTR_DAT_06078068);
    FUN_028c25b8(PTR_DAT_06078080);
    FUN_028c25b8(PTR_DAT_06077ba8);
    FUN_028c25b8(PTR_DAT_06097630);
    FUN_028c25b8(PTR_DAT_06078090);
    FUN_028c25b8(PTR_DAT_06097638);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000647140a = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077ba8))
    {
      *(long *)(param_1 + 0x38) = (long)param_3;
      thunk_FUN_028d9024((long *)(param_1 + 0x38),param_3);
      if ((param_3 != (long *)0x0) && (param_3[2] != 0)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_88,param_3[2],*(undefined8 *)PTR_DAT_06078090);
        puVar6 = PTR_DAT_06097638;
        puVar5 = PTR_DAT_06097630;
        puVar4 = PTR_DAT_06078068;
        puVar3 = PTR_DAT_06071438;
        uStack_68 = uStack_80;
        uStack_70 = uStack_88;
        uStack_60 = uStack_78;
        while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_70,*(undefined8 *)puVar4), uVar13 = uStack_60,
              (uVar7 & 1) != 0) {
          if (**(long **)(*(long *)puVar3 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)puVar3 + 0xb8),0x138a,
                             *(undefined8 *)(param_1 + 0x28),0,0,0,0,*(undefined8 *)puVar6);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__Initialize_29c8fa8
                    (lVar8,uVar13,0);
          lVar9 = *(long *)(param_1 + 0x48);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar10 = *(long *)(lVar9 + 0x10);
          lVar12 = *(long *)puVar5;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar9 + 0x18);
          if (uVar2 < *(uint *)(lVar10 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar2 + 1;
            plVar11 = (long *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
            *plVar11 = lVar8;
            thunk_FUN_028d9024(plVar11,lVar8);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,lVar8,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)PTR_DAT_06078058);
        if (*(long *)(param_1 + 0x28) != 0) {
          uVar13 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x28),0);
          uVar14 = _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__GetHeight_29c945c
                             (param_1,*(undefined8 *)(param_1 + 0x38),0);
          if (*(long *)(param_1 + 0x28) != 0) {
            UnityEngine_RectTransform__set_sizeDelta_5872f2c
                      (uVar13,uVar14,*(long *)(param_1 + 0x28),0);
            lVar8 = *(long *)(param_1 + 0x30);
            if (lVar8 != 0) {
              uVar15 = *(undefined4 *)(lVar8 + 0x68);
              uVar13 = _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__get_CellHeight_29c91f0
                                 (param_1,0);
              UnityEngine_UI_GridLayoutGroup__set_cellSize_5abd634(uVar15,uVar13,lVar8,0);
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

