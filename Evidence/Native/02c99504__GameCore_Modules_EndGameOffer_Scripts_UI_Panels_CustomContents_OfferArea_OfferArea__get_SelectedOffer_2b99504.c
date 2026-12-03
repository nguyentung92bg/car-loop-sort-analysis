/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.OfferArea$$get_SelectedOffer
_GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__get_SelectedOffer (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.OfferArea$$get_SelectedOffer
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__get_SelectedOffer
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* __this,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__get_SelectedOffer_2b99504
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ee9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079cc0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee9e = 1;
  }
                    /* try { // try from 02c99548 to 02d9956f has its CatchHandler @ 02c99698 */
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) &&
      (lVar2 = *(long *)(lVar2 + 0x60), lVar2 != 0)) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06079cc0),
     lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

