/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetContent
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetContent (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetContent
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetContent
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetContent_2b9687c
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646ee85 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_06076c40);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06076c38);
    bRam000000000646ee85 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__ResetReward_2b96a90
            (param_1,1);
  _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__RebuildBundleParent_2b96c28
            (param_1);
  lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar2 != 0) {
    uVar3 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar2,0);
    if ((uVar3 & 1) != 0) {
      lVar2 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                        (param_1);
      if ((lVar2 == 0) || (*(long *)(lVar2 + 0x40) == 0)) goto LAB_02c96a10;
      if (0 < *(int *)(*(long *)(lVar2 + 0x40) + 0x18)) {
        plVar4 = (long *)(param_1 + 0x58);
        if (*plVar4 == 0) {
          lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076c38);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (lVar2,*(undefined8 *)PTR_DAT_06076c40);
          *plVar4 = lVar2;
          thunk_FUN_028d9024(plVar4,lVar2);
        }
        lVar2 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                          (param_1);
        if ((lVar2 == 0) || (*(long *)(lVar2 + 0x40) == 0)) goto LAB_02c96a10;
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_38,*(long *)(lVar2 + 0x40),*(undefined8 *)PTR_DAT_060747b8);
        puVar1 = PTR_DAT_060747a8;
        while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_38,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
          lVar2 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__GetCurrencyObject_2b96d9c
                            (param_1,uStack_28);
          if (lVar2 != 0) {
            _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__AddPoolObject_2b96f2c
                      (param_1);
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)PTR_DAT_060747a0);
      }
    }
    return;
  }
LAB_02c96a10:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

