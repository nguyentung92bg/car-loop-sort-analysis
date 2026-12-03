/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$<SortExternalStoreProducts>b__62_0
int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_b__62_0 (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Interfaces_IExternalStoreProductHolder_o* x, _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Interfaces_IExternalStoreProductHolder_o* y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$<SortExternalStoreProducts>b__62_0
   int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_b__62_0
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this,
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Interfaces_IExternalStoreProductHolder_o*
   x, 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Interfaces_IExternalStoreProductHolder_o*
   y, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_b__62_0_29c62d0
               (undefined8 param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined4 uStack_24;
  
  if ((bRam000000000646df03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ad8);
    bRam000000000646df03 = 1;
  }
  puVar1 = PTR_DAT_06077ad8;
  uStack_24 = 0;
  if (param_3 != (long *)0x0) {
    lVar4 = *param_3;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06077ad8) {
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_02ac6364;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_3,*(long *)PTR_DAT_06077ad8,0);
LAB_02ac6364:
    uVar2 = (*(code *)*puVar3)(param_3,puVar3[1]);
    uStack_24 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_g__GetOfferPriority_62_1_29c640c
                          (param_1,uVar2);
    if (param_2 != (long *)0x0) {
      lVar4 = *param_2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
                    /* try { // try from 02ac6394 to 02bc639f has its CatchHandler @ 02ac6588 */
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02ac63d0;
          }
                    /* try { // try from 02ac63a8 to 02bc63af has its CatchHandler @ 02ac6590 */
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02ac63d0:
      uVar2 = (*(code *)*puVar3)(param_2,puVar3[1]);
      uVar2 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper___SortExternalStoreProducts_g__GetOfferPriority_62_1_29c640c
                        (param_1,uVar2);
      System_Int32__CompareTo_4eb013c(&uStack_24,uVar2,0);
                    /* try { // try from 02ac63f8 to 02bc63fb has its CatchHandler @ 02ac6594 */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

