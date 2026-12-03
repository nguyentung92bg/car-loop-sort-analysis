/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.PremiumOfferArea$$SetUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.PremiumOfferArea$$SetUI
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetUI_2acfa34
               (long *param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsPremiumOfferPurchased_2acedf8
                    ();
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchasedOfferObject_2acf5f8
            (param_1,uVar1 & 1);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchaseButton_2acf68c
            (param_1,~uVar1 & 1);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetRewardTexts_2acfaac
            (param_1);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x02bcfaa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x268))(param_1,*(undefined8 *)(*param_1 + 0x270));
    return;
  }
  if (param_1[7] != 0) {
    lVar2 = *(long *)(param_1[7] + 0x28);
    if (lVar2 != 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar2,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

