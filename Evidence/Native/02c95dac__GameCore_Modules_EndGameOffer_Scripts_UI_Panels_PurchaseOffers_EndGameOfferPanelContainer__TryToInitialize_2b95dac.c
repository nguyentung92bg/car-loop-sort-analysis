/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$TryToInitialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__TryToInitialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$TryToInitialize
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__TryToInitialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__TryToInitialize_2b95dac
               (long *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ee7f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ee7f = 1;
  }
  uVar3 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                    (param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar5 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                    (param_1);
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x38) != 0)) {
    uVar3 = _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548
                      (*(long *)(lVar5 + 0x38),0);
    _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetHeaderText_2b95f70
              (param_1,uVar3);
    if (param_1[10] != 0) {
      _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__CheckBadgeState_29da48c(param_1[10],0);
      (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
      lVar5 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                        (param_1);
      if (lVar5 != 0) {
        uVar3 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_FallbackPriceText_29cd7b4
                          (lVar5,0);
        _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetPriceText_2b9602c
                  (param_1,uVar3);
        _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetBuyButtonListener_2b960e8
                  (param_1);
        lVar7 = *param_1;
        lVar5 = *(long *)PTR_DAT_06077c38;
        uVar1 = *(ushort *)(lVar7 + 0x12e);
        uVar4 = (ulong)uVar1;
        if ((char)param_1[0xd] == '\0') {
          if (uVar1 != 0) {
                    /* try { // try from 02c95ef0 to 02d95fab has its CatchHandler @ 02c95ef0
                       catch() { ... } // from try @ 02c95ef0 with catch @ 02c95ef0
                       catch() { ... } // from try @ 02c95ffc with catch @ 02c95ef0
                       catch() { ... } // from try @ 02c96028 with catch @ 02c95ef0
                       catch() { ... } // from try @ 02c9604c with catch @ 02c95ef0
                       catch() { ... } // from try @ 02c96080 with catch @ 02c95ef0 */
            piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar5) {
                puVar6 = (undefined8 *)(lVar7 + (long)(*piVar8 + 10) * 0x10 + 0x138);
                goto LAB_02c95f58;
              }
              uVar4 = uVar4 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar4 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar5,10);
LAB_02c95f58:
                    /* WARNING: Could not recover jumptable at 0x02c95f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar6)(param_1,puVar6[1]);
          return;
        }
        if (uVar1 != 0) {
          piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == lVar5) {
              puVar6 = (undefined8 *)(lVar7 + (long)(*piVar8 + 9) * 0x10 + 0x138);
              goto LAB_02c95f30;
            }
            uVar4 = uVar4 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar4 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar5,9);
LAB_02c95f30:
                    /* WARNING: Could not recover jumptable at 0x02c95f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar6)(param_1,0,puVar6[1]);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

