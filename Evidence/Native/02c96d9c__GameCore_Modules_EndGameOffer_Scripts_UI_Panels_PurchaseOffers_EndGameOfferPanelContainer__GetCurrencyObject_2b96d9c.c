/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$GetCurrencyObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__GetCurrencyObject (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$GetCurrencyObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__GetCurrencyObject
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__GetCurrencyObject_2b96d9c
          (long param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 in_q3 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  uVar6 = in_q3._4_4_;
  uVar5 = in_q3._0_4_;
  if ((bRam000000000646ee89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646ee89 = 1;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      if (*(long *)(param_1 + 0x40) != 0) {
        _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CoinZone__Initialize_29c8a9c
                  (*(long *)(param_1 + 0x40),param_2,0);
        return 0;
      }
    }
    else if (*(long *)(param_1 + 0x48) != 0) {
      plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x48),0);
      if ((plVar1 != (long *)0x0) && (*plVar1 != *(long *)PTR_DAT_0606f168)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar1);
      }
      lVar4 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (plVar1 != (long *)0x0) {
        puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uVar7 = *puVar3;
        uVar8 = puVar3[1];
        uVar9 = puVar3[2];
        UnityEngine_RectTransform__get_rect_5872aac(plVar1,0);
        uStack_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0;
        if (lVar4 != 0) {
          uStack_88 = 0;
          uStack_90 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          uStack_80 = 0;
          uStack_a0 = 0;
          uVar2 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                            (uVar7,uVar8,uVar9,0x3f800000,CONCAT44(uVar6,uVar5),lVar4,2,param_2,
                             plVar1,&uStack_90,&uStack_b0,0);
          return uVar2;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

