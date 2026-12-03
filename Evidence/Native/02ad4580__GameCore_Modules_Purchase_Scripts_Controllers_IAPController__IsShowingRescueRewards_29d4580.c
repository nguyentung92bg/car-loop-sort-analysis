/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsShowingRescueRewards
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsShowingRescueRewards (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* panel, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsShowingRescueRewards
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsShowingRescueRewards
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* panel,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* rewards, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsShowingRescueRewards_29d4580
               (undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  ulong uVar2;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02ad458c to 02bd4593 has its CatchHandler @ 02ad46c0 */
  if ((bRam000000000646df91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646df91 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
                    /* try { // try from 02ad45d8 to 02bd4607 has its CatchHandler @ 02ad46dc */
  if ((uVar2 & 1) != 0) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ad460c to 02bd4617 has its CatchHandler @ 02ad46f0 */
      FUN_028c284c();
    }
    if (*(char *)(param_2 + 0x48) != '\0') {
      return *(long *)(param_2 + 0x98) == param_3;
    }
  }
  return false;
}

