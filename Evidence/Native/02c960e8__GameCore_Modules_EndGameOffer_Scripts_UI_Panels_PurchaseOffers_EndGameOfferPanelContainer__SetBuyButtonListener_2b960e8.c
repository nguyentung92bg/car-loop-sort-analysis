/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetBuyButtonListener
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetBuyButtonListener (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetBuyButtonListener
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetBuyButtonListener
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetBuyButtonListener_2b960e8
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ee81 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080ae0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646ee81 = 1;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar3 & 1) != 0) {
    if ((*(long *)(param_1 + 0x30) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100), lVar4 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar9,param_1,*(undefined8 *)PTR_DAT_06080ae0,0);
        if (lVar4 != 0) {
          uVar9 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar9,uVar9,0);
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar9,0);
            bRam000000000648113c = 1;
          }
          lVar5 = *(long *)(lVar4 + 0x18);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 0x10);
            lVar8 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar6 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                *puVar7 = uVar9;
                thunk_FUN_028d9024(puVar7,uVar9);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar5,uVar9,
                           *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar4 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

