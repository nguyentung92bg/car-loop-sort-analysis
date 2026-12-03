/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetFakePrice
System_Decimal_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetFakePrice (System_Decimal_o actualPrice, float multiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetFakePrice
   System_Decimal_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetFakePrice
   (System_Decimal_o actualPrice, float multiplier, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetFakePrice_2d0a774
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606e940;
  if ((bRam000000000646fb26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    bRam000000000646fb26 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5 = System_Decimal__op_Explicit_4f12d34(param_1,0);
  auVar5 = System_Decimal__op_Multiply_4f13190(param_2,param_3,auVar5._0_8_,auVar5._8_8_,0);
  auVar5 = System_Decimal__Floor_4f1099c(auVar5._0_8_,auVar5._8_8_,0);
  lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
  auStack_48 = System_Decimal__op_Modulus_4f132f0
                         (param_2,param_3,*(undefined8 *)(lVar3 + 0x10),
                          *(undefined8 *)(lVar3 + 0x18),0);
  puVar1 = PTR_DAT_0606e940;
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uStack_38 = auVar5._0_8_;
  if ((bRam0000000006479437 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060add10);
    FUN_028c25b8(PTR_DAT_0606e940);
    bRam0000000006479437 = 1;
  }
  puVar2 = PTR_DAT_060add10;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Decimal_DecCalc__DecAddSub_4f0f42c(&uStack_38,auStack_48,0);
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uStack_38,auVar5._8_8_);
}

