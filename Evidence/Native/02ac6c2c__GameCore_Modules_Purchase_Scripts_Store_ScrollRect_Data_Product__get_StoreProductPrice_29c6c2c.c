/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.Product$$get_StoreProductPrice
System_Decimal_o _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__get_StoreProductPrice (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Data.Product$$get_StoreProductPrice
   System_Decimal_o
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__get_StoreProductPrice
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Product__get_StoreProductPrice_29c6c2c
          (long *param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  ulong uStack_28;
  
  puVar2 = PTR_DAT_060740c0;
  if ((bRam000000000646df16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646df16 = 1;
  }
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar5 != 0) {
    if (*(char *)(lVar5 + 0x48) != '\0') {
      uVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
      uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched_29c8204
                        (lVar5,uVar3);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 02ac6cac to 02bc6caf has its CatchHandler @ 02ac6e48 */
                    /* try { // try from 02ac6cb0 to 02bc6cbf has its CatchHandler @ 02ac6e70 */
        lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02ac6cc8 to 02bc6cd3 has its CatchHandler @ 02ac6e64 */
        lVar5 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
        if ((((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) && (lVar6 != 0)) &&
           ((lVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                               (lVar6,*(undefined8 *)(*(long *)(lVar5 + 0x28) + 0x18)), lVar5 != 0
            && (*(long *)(lVar5 + 0x18) != 0)))) {
          return *(undefined1 (*) [16])(*(long *)(lVar5 + 0x18) + 0x30);
        }
        goto LAB_02ac6d44;
      }
    }
                    /* try { // try from 02ac6d0c to 02bc6d17 has its CatchHandler @ 02ac6e5c */
    if (param_1[2] != 0) {
                    /* try { // try from 02ac6d18 to 02bc6d1f has its CatchHandler @ 02ac6e58 */
      uVar7 = *(undefined4 *)(param_1[2] + 0x4c);
                    /* try { // try from 02ac6d24 to 02bc6d2f has its CatchHandler @ 02ac6e50 */
      if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = tpidr_el0;
      lVar6 = *(long *)(lVar5 + 0x28);
      uStack_28 = 0;
      System_Decimal___ctor_4f0e768(uVar7,&uStack_28);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uStack_28;
      if (*(long *)(lVar5 + 0x28) == lVar6) {
        return auVar1;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uStack_28,0);
    }
  }
LAB_02ac6d44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

