/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$get_OfferType
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__get_OfferType (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$get_OfferType
   int32_t
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__get_OfferType
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this,
   const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__get_OfferType_2ad32d4
          (void)

{
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsPremiumOfferPurchased_2acedf8
                    ();
  uVar2 = 6;
  if ((uVar1 & 1) == 0) {
    uVar2 = 4;
  }
  return uVar2;
}

