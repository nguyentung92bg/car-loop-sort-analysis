/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$CheckRewardedButtonState
bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CheckRewardedButtonState (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$CheckRewardedButtonState
   bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CheckRewardedButtonState
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CheckRewardedButtonState_2bec8ac
          (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uStack_28;
  
  if ((bRam000000000646f12e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082398);
                    /* try { // try from 02cec8d4 to 02dec8e3 has its CatchHandler @ 02cec8e4 */
    FUN_028c25b8(PTR_DAT_06082390);
                    /* catch() { ... } // from try @ 02cec7f0 with catch @ 02cec8e4
                       catch() { ... } // from try @ 02cec8d4 with catch @ 02cec8e4 */
                    /* try { // try from 02cec8e8 to 02dec8eb has its CatchHandler @ 02cec8f4 */
    FUN_028c25b8(PTR_DAT_06079dd8);
                    /* try { // try from 02cec8ec to 02dec8f7 has its CatchHandler @ 02cec064 */
    bRam000000000646f12e = 1;
  }
  puVar1 = PTR_DAT_06082390;
                    /* catch() { ... } // from try @ 02cec8e8 with catch @ 02cec8f4 */
  uStack_28 = *(ulong *)(param_1 + 0x110);
  if ((uStack_28 & 0xff) == 0) goto LAB_02cec978;
  lVar5 = **(long **)(*(long *)PTR_DAT_06079dd8 + 0xb8);
  uVar2 = System_Nullable_Int32Enum___get_Value_37d5a70(&uStack_28,*(undefined8 *)PTR_DAT_06082390);
  if (lVar5 == 0) goto LAB_02cec9b0;
  lVar5 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_2becccc
                    (lVar5,uVar2);
  if (lVar5 == 0) {
LAB_02cec978:
    uVar2 = 0;
  }
  else {
    uStack_28 = *(ulong *)(param_1 + 0x110);
    uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70(&uStack_28,*(undefined8 *)puVar1);
    uVar4 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__IsReadyFor_2996064
                      (uVar3,1,0);
    if ((uVar4 & 1) == 0) goto LAB_02cec978;
    _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeRewardedButton_2becdb8
              (param_1);
    uVar2 = 1;
  }
  if ((*(long *)(param_1 + 0xe8) != 0) &&
     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xe8),0), lVar5 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,uVar2,0);
    return uVar2;
  }
LAB_02cec9b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

