/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.EndGameOfferButton$$Initialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_EndGameOfferButton__Initialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_EndGameOfferButton_o* __this, _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* endGameOffer, _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* endGameOfferPanel, bool displayContent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.EndGameOfferButton$$Initialize
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_EndGameOfferButton__Initialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_EndGameOfferButton_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* endGameOffer,
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* endGameOfferPanel, bool
   displayContent, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_EndGameOfferButton__Initialize_2b984b8
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_14;
  
  _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_BaseEndGameOfferButton__Initialize_2b98288
            ();
  if ((bRam000000000646ee95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ee95 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    uStack_14 = _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer__get_Price_2b904a0();
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

