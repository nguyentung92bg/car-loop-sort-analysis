/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_Price
System_Decimal_o _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_Price (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_Price
   System_Decimal_o _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_Price
   (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_Price_29cd900(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uStack_28;
  
  puVar2 = PTR_DAT_060740c0;
  if ((bRam000000000646df53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646df53 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar3 != 0) {
                    /* try { // try from 02acd95c to 02bcd9d7 has its CatchHandler @ 02acd95c
                       catch() { ... } // from try @ 02acd95c with catch @ 02acd95c
                       catch() { ... } // from try @ 02acdc04 with catch @ 02acd95c
                       catch() { ... } // from try @ 02acdcf0 with catch @ 02acd95c
                       catch() { ... } // from try @ 02acdd54 with catch @ 02acd95c
                       catch() { ... } // from try @ 02acde38 with catch @ 02acd95c */
    if ((*(char *)(lVar3 + 0x48) == '\0') ||
       (uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched_29c8204
                          (lVar3,param_1), (uVar4 & 1) == 0)) {
      uVar6 = *(undefined4 *)(param_1 + 0x4c);
      if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = tpidr_el0;
      lVar5 = *(long *)(lVar3 + 0x28);
      uStack_28 = 0;
      System_Decimal___ctor_4f0e768(uVar6,&uStack_28);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uStack_28;
                    /* try { // try from 02acd9d8 to 02bcd9df has its CatchHandler @ 02acdd10 */
      if (*(long *)(lVar3 + 0x28) == lVar5) {
        return auVar1;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uStack_28,0);
    }
    if ((((*(long *)(param_1 + 0x28) != 0) &&
         (lVar3 = **(long **)(*(long *)puVar2 + 0xb8), lVar3 != 0)) &&
        (lVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                           (lVar3,*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18)), lVar3 != 0))
       && (*(long *)(lVar3 + 0x18) != 0)) {
      return *(undefined1 (*) [16])(*(long *)(lVar3 + 0x18) + 0x30);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

