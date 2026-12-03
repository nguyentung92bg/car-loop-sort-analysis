/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$SetUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$SetUI
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetUI_2ad3420
               (long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
  uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsSuperOfferPurchased_2acee20
                    ();
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchasedOfferObject_2acf5f8
            (param_1,uVar1 & 1);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchaseButton_2acf68c
            (param_1,(uVar1 ^ 1) & 1);
  if (param_1[0xc] != 0) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xc],0);
    uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsPremiumOfferPurchased_2acedf8
                      (param_1);
    if (lVar3 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,uVar2 & (uVar1 ^ 1) & 1,0);
      lVar3 = param_1[10];
      uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsPremiumOfferPurchased_2acedf8
                        (param_1);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,~uVar2 & 1,0);
        lVar3 = param_1[0xb];
        uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsPremiumOfferPurchased_2acedf8
                          (param_1);
        if (lVar3 != 0) {
          UnityEngine_GameObject__SetActive_5868b78(lVar3,uVar2 & 1,0);
          _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetRewardTexts_2ad3514
                    (param_1);
          if ((uVar1 & 1) != 0) {
            return;
          }
          _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__CheckFakePriceState_2ad36ac
                    (param_1);
                    /* try { // try from 02bd34f8 to 02cd3507 has its CatchHandler @ 02bd350c */
                    /* try { // try from 02bd3508 to 02cd350f has its CatchHandler @ 02bd30c0 */
                    /* WARNING: Could not recover jumptable at 0x02bd350c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02bd33d0 with catch @ 02bd350c
                       catch() { ... } // from try @ 02bd34f8 with catch @ 02bd350c */
          (**(code **)(*param_1 + 0x268))(param_1,*(undefined8 *)(*param_1 + 0x270));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bd3510 to 02cd3513 has its CatchHandler @ 02bd351c */
  FUN_028c284c();
}

