/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$CloseButtonClicked
void _GameCore_Scripts_Ads_UI_NoAdsPanel__CloseButtonClicked (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$CloseButtonClicked
   void _GameCore_Scripts_Ads_UI_NoAdsPanel__CloseButtonClicked
   (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsPanel__CloseButtonClicked_298c4b4(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_060713c8;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcdd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060765b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dcdd = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 02a8c540 to 02b8c693 has its CatchHandler @ 02a8c540
                       catch() { ... } // from try @ 02a8c540 with catch @ 02a8c540
                       catch() { ... } // from try @ 02a8c700 with catch @ 02a8c540
                       catch() { ... } // from try @ 02a8c72c with catch @ 02a8c540
                       catch() { ... } // from try @ 02a8c754 with catch @ 02a8c540
                       catch() { ... } // from try @ 02a8c794 with catch @ 02a8c540 */
    lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
    uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70
                      (param_1 + 0x11,*(undefined8 *)PTR_DAT_060765b8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogNoAdsOfferRejected_29484f8
              (lVar6,uVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x02a8c58c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  return;
}

