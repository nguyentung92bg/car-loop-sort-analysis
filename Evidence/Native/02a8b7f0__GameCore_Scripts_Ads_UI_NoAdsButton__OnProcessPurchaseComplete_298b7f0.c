/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsButton$$OnProcessPurchaseComplete
void _GameCore_Scripts_Ads_UI_NoAdsButton__OnProcessPurchaseComplete (_GameCore_Scripts_Ads_UI_NoAdsButton_o* __this, System_String_o* bundleId, bool success, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsButton$$OnProcessPurchaseComplete
   void _GameCore_Scripts_Ads_UI_NoAdsButton__OnProcessPurchaseComplete
   (_GameCore_Scripts_Ads_UI_NoAdsButton_o* __this, System_String_o* bundleId, bool success, const
   MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsButton__OnProcessPurchaseComplete_298b7f0(long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646dcd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dcd4 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar4 = *param_1;
  uVar2 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar2 != 0) {
    piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06076570) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar5 + 4) * 0x10 + 0x138);
        goto LAB_02a8b8ac;
      }
      uVar2 = uVar2 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar2 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06076570,4);
LAB_02a8b8ac:
                    /* WARNING: Could not recover jumptable at 0x02a8b8bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,puVar3[1]);
  return;
}

