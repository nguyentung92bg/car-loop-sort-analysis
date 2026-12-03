/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.HardCurrencyHolderFilter$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyHolderFilter__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyHolderFilter_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.HardCurrencyHolderFilter$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyHolderFilter__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyHolderFilter_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyHolderFilter__Apply_29cc18c
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646df43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ba0);
    FUN_028c25b8(PTR_DAT_06077c10);
    FUN_028c25b8(PTR_DAT_060777c8);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06077f70);
    FUN_028c25b8(PTR_DAT_06077f78);
    bRam000000000646df43 = 1;
  }
  if (param_2 != (long *)0x0) {
    lVar5 = *param_2;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba0 + 0x130);
    if ((bVar1 <= *(byte *)(lVar5 + 0x130)) &&
       (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077ba0)) {
      lVar5 = (**(code **)(lVar5 + 0x238))(param_2,*(undefined8 *)(lVar5 + 0x240));
      puVar2 = PTR_DAT_06077f78;
      if (lVar5 != 0) {
        lVar6 = *(long *)(lVar5 + 0x40);
        lVar5 = *(long *)PTR_DAT_06077f78;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar7 == 0) {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar2;
          }
          uVar8 = **(undefined8 **)(lVar5 + 0xb8);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
          System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_06077f70,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          *plVar4 = lVar7;
          thunk_FUN_028d9024(plVar4,lVar7);
        }
        if (lVar6 != 0) {
          iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                            (lVar6,0,*(undefined4 *)(lVar6 + 0x18),lVar7,
                             *(undefined8 *)
                              (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060777c8 + 0x20) + 0xc0) + 0x100) + 0x20)
                                        + 0xc0) + 0x118));
          return iVar3 != -1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077c10 + 0x130);
    if (bVar1 <= *(byte *)(lVar5 + 0x130)) {
      return *(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077c10;
    }
  }
  return false;
}

