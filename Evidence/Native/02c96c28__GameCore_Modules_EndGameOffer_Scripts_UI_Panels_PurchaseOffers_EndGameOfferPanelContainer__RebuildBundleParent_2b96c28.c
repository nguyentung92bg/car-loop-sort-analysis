/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$RebuildBundleParent
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__RebuildBundleParent (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$RebuildBundleParent
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__RebuildBundleParent
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__RebuildBundleParent_2b96c28
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646ee87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777c8);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06080af0);
    FUN_028c25b8(PTR_DAT_06080af8);
    bRam000000000646ee87 = 1;
  }
  lVar4 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                    (param_1);
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x40) != 0)) {
    iVar1 = *(int *)(*(long *)(lVar4 + 0x40) + 0x18);
    lVar4 = _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__get_ProductInfo_2b95cec
                      (param_1);
    puVar2 = PTR_DAT_06080af8;
    if (lVar4 != 0) {
      lVar6 = *(long *)(lVar4 + 0x40);
      lVar4 = *(long *)PTR_DAT_06080af8;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
      if (lVar7 == 0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        uVar8 = **(undefined8 **)(lVar4 + 0xb8);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
        System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_06080af0,0);
        plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar5 = lVar7;
        thunk_FUN_028d9024(plVar5,lVar7);
      }
      if (lVar6 != 0) {
        uVar3 = System_Collections_Generic_List_object___Exists_35b3e1c
                          (lVar6,lVar7,*(undefined8 *)PTR_DAT_060777c8);
        if (*(long *)(param_1 + 0x48) != 0) {
          lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0);
          if (lVar4 != 0) {
            if (pcRam00000000064806b0 == (code *)0x0) {
              pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
            }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064806b0)(lVar4,0 < (int)(iVar1 - (uVar3 & 1)));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

