/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<RestorePurchases>b__83_0
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___RestorePurchases_b__83_0 (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, bool result, System_String_o* str, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<RestorePurchases>b__83_0
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___RestorePurchases_b__83_0
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, bool result,
   System_String_o* str, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___RestorePurchases_b__83_0_29d5f68
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646dfaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dfaa = 1;
  }
  *(undefined1 *)(param_1 + 0xa4) = 0;
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xb0);
  if ((param_2 & 1) == 0) {
    if (lVar2 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 0x18);
    uVar3 = *(undefined8 *)(lVar2 + 0x40);
    uVar5 = *(undefined8 *)(lVar2 + 0x28);
    uVar4 = 0;
  }
  else {
    if (lVar2 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 0x18);
    uVar3 = *(undefined8 *)(lVar2 + 0x40);
    uVar5 = *(undefined8 *)(lVar2 + 0x28);
    uVar4 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x02ad6000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar3,uVar4,uVar5);
  return;
}

