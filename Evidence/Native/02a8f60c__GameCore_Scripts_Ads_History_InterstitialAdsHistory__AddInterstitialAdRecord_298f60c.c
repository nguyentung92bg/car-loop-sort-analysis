/* IL2CPP: _GameCore.Scripts.Ads.History.InterstitialAdsHistory$$AddInterstitialAdRecord
void _GameCore_Scripts_Ads_History_InterstitialAdsHistory__AddInterstitialAdRecord (_GameCore_Scripts_Ads_History_InterstitialAdsHistory_o* __this, int32_t recordType, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Ads.History.InterstitialAdsHistory$$AddInterstitialAdRecord
   void _GameCore_Scripts_Ads_History_InterstitialAdsHistory__AddInterstitialAdRecord
   (_GameCore_Scripts_Ads_History_InterstitialAdsHistory_o* __this, int32_t recordType,
   MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method); */

void _GameCore_Scripts_Ads_History_InterstitialAdsHistory__AddInterstitialAdRecord_298f60c
               (long param_1,uint param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uStack_48;
  long lStack_40;
  double dStack_38;
  
  puVar2 = PTR_DAT_06072e90;
                    /* try { // try from 02a8f618 to 02b8f61b has its CatchHandler @ 02a8f620 */
                    /* try { // try from 02a8f61c to 02b8f63f has its CatchHandler @ 02a8f4a0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8f618 with catch @ 02a8f620
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8f56c with catch @ 02a8f624
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8f5b0 with catch @ 02a8f628
                        */
  if ((bRam000000000646dd29 & 1) == 0) {
                    /* try { // try from 02a8f640 to 02b8f643 has its CatchHandler @ 02a8f664 */
                    /* try { // try from 02a8f644 to 02b8f66b has its CatchHandler @ 02a8f4a0 */
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* catch() { ... } // from try @ 02a8f640 with catch @ 02a8f664 */
    bRam000000000646dd29 = 1;
  }
  puVar1 = PTR_DAT_0606d950;
                    /* try { // try from 02a8f66c to 02b8f673 has its CatchHandler @ 02a8f688 */
                    /* try { // try from 02a8f674 to 02b8f67f has its CatchHandler @ 02a8f4a0 */
  dStack_38 = 0.0;
                    /* try { // try from 02a8f680 to 02b8f687 has its CatchHandler @ 02a8f688 */
  uStack_48 = (ulong)param_2;
  lStack_40 = param_1;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a8f66c with catch @ 02a8f688
                       catch(type#2 @ 00000000) { ... } // from try @ 02a8f680 with catch @ 02a8f688
                        */
  thunk_FUN_028d9024(&lStack_40,param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060710f8;
  uVar4 = System_DateTime__get_UtcNow_4e937d0(0);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Application__get_version_582f788(0);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  thunk_FUN_028d9024();
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    if (param_3 == 0) {
      dStack_38 = 0.0;
    }
    else {
      dStack_38 = *(double *)(param_3 + 0x40) * _UNK_0127e548;
    }
    _GameCore_Scripts_Ads_History_InterstitialAdsHistory___AddInterstitialAdRecord_g__IncreaseCount_6_0_29938c4
              (param_1,&uStack_48);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

