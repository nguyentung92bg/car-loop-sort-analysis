/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$TryInitializeRewardedAdButton
bool _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__TryInitializeRewardedAdButton (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$TryInitializeRewardedAdButton
   bool 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__TryInitializeRewardedAdButton
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__TryInitializeRewardedAdButton_2b93a6c
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646ee6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646ee6f = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay_29915ac
                      (**(long **)(*(long *)puVar1 + 0xb8),2,1,0);
                    /* try { // try from 02c93ad4 to 02d93ae3 has its CatchHandler @ 02c93ae4 */
    if ((*(long *)(param_1 + 0x98) != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x98),0),
       lVar3 != 0)) {
      if ((uVar2 & 1) == 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
      }
      else {
                    /* catch() { ... } // from try @ 02c939f0 with catch @ 02c93ae4
                       catch() { ... } // from try @ 02c93ad4 with catch @ 02c93ae4 */
                    /* try { // try from 02c93ae8 to 02d93aeb has its CatchHandler @ 02c93af4 */
        UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
                    /* try { // try from 02c93aec to 02d93af7 has its CatchHandler @ 02c932fc */
        plVar4 = *(long **)(param_1 + 0x98);
        if (plVar4 == (long *)0x0) goto LAB_02c93b2c;
                    /* catch() { ... } // from try @ 02c93ae8 with catch @ 02c93af4 */
        (**(code **)(*plVar4 + 0x178))
                  (plVar4,*(undefined8 *)(param_1 + 0x60),param_1,1,*(undefined8 *)(*plVar4 + 0x180)
                  );
      }
      return uVar2 & 1;
    }
  }
LAB_02c93b2c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

