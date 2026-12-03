/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetProductContent
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetProductContent (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetProductContent
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetProductContent
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetProductContent_2b961d4
               (long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar2 = PTR_DAT_060740c0;
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  if ((bRam000000000646ee80 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06076af8);
    bRam000000000646ee80 = 1;
  }
  *(undefined1 *)((long)param_1 + 0x69) = 1;
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  uVar3 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_PlatformID_2b95cd0
                    (param_1);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar3,uVar3);
  }
  lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar7,uVar3,0);
  (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(lVar7 + 0x18);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_48 = *(undefined8 *)(lVar6 + 0x30);
  uStack_40 = *(undefined8 *)(lVar6 + 0x38);
  lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e940,&uStack_48);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar6 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
    uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar3,0);
  }
  if ((int)plVar4[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar4[4] = lVar6;
  thunk_FUN_028d9024(plVar4 + 4,lVar6);
  puVar2 = PTR_DAT_06076af8;
  if (*(long *)PTR_DAT_06076af8 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar4 + 0x40));
    if (lVar6 == 0) {
      uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar3,0);
    }
    lVar6 = *(long *)puVar2;
  }
  if (1 < *(uint *)(plVar4 + 3)) {
    plVar4[5] = lVar6;
    thunk_FUN_028d9024();
    if (*(long *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x28);
    if ((lVar7 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
      uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar3,0);
    }
    if (*(uint *)(plVar4 + 3) < 3) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar4[6] = lVar7;
    thunk_FUN_028d9024(plVar4 + 6,lVar7);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0);
    _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetPriceText_2b9602c
              (param_1,uVar3);
    _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetBuyButtonListener_2b960e8
              (param_1);
    if (*(long *)(lVar1 + 0x28) == lStack_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

