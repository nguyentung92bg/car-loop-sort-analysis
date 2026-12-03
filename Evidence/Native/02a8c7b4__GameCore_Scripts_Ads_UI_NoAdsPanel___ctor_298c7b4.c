/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$.ctor
void _GameCore_Scripts_Ads_UI_NoAdsPanel___ctor (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$.ctor
   void _GameCore_Scripts_Ads_UI_NoAdsPanel___ctor (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this,
   const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Ads_UI_NoAdsPanel___ctor_298c7b4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 auVar3 [16];
  
  puVar2 = PTR_DAT_060765e8;
  puVar1 = PTR_DAT_060765e0;
  if ((bRam000000000646dce1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060765e8);
    FUN_028c25b8(PTR_DAT_060765e0);
    bRam000000000646dce1 = 1;
  }
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)puVar1;
  thunk_FUN_028d9024();
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)puVar2;
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

