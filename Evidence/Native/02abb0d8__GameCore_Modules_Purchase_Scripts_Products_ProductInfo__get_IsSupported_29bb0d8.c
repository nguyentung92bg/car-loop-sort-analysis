/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_IsSupported
bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsSupported (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_IsSupported
   bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsSupported
   (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsSupported_29bb0d8(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646df51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06077760);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06077768);
    FUN_028c25b8(PTR_DAT_06077770);
    bRam000000000646df51 = 1;
  }
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidVersion_2d081c8(lVar6,0);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  puVar1 = PTR_DAT_06077770;
  lVar5 = *(long *)(param_1 + 0x40);
  lVar6 = *(long *)PTR_DAT_06077770;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar7 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar8 = **(undefined8 **)(lVar6 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
    System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_06077768,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar4 = lVar7;
    thunk_FUN_028d9024(plVar4,lVar7);
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06077760);
  }
  if (*(int *)(lVar5 + 0x18) < 1) {
    uVar2 = 1;
  }
  else {
    uVar3 = 0;
    do {
      lVar6 = *(long *)(lVar5 + 0x10);
      if (lVar6 == 0) {
LAB_036b5674:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar7 == 0) goto LAB_036b5674;
      uVar2 = (**(code **)(lVar7 + 0x18))
                        (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar6 + uVar3 * 8 + 0x20),
                         *(undefined8 *)(lVar7 + 0x28));
    } while (((uVar2 & 1) != 0) && (uVar3 = uVar3 + 1, (long)uVar3 < (long)*(int *)(lVar5 + 0x18)));
  }
  return uVar2 & 1;
}

