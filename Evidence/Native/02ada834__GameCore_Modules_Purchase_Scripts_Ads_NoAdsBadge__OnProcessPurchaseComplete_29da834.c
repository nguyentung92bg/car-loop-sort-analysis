/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$OnProcessPurchaseComplete
void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnProcessPurchaseComplete (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, System_String_o* bundleId, bool success, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$OnProcessPurchaseComplete
   void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnProcessPurchaseComplete
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, System_String_o* bundleId, bool
   success, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__OnProcessPurchaseComplete_29da834
               (long param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  
  if ((param_3 & 1) == 0) {
    return;
  }
  uVar1 = _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_CanBeDisplayed_29da0ec();
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar2 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar2,uVar1 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

