/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$get_ProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ProductInfo (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$get_ProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ProductInfo
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ProductInfo_2ad1868
          (void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_LiveEvent_2ad17b8
                    ();
  puVar1 = PTR_DAT_060740c0;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e70f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0,2,0);
    bRam000000000646e70f = 1;
  }
  lVar6 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetReferenceProductInfo_2aba0e0
                    (lVar2,2);
  uVar4 = 0;
  if (lVar2 != 0) {
    uVar4 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c();
  }
  puVar1 = PTR_DAT_06077860;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646df64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077868,uVar4,0);
    FUN_028c25b8(PTR_DAT_06077748);
    FUN_028c25b8(PTR_DAT_06077870);
    FUN_028c25b8(PTR_DAT_06077860);
    bRam000000000646df64 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass63_0___ctor_29d8044
            (lVar2,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = uVar4;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),uVar4);
    puVar1 = PTR_DAT_06077870;
    lVar6 = *(long *)(lVar6 + 0x28);
    if (lVar6 != 0) {
      lVar5 = *(long *)(lVar6 + 0x20);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077748);
      System_Predicate_object____ctor_3873ed0(lVar6,lVar2,*(undefined8 *)puVar1,0);
      if (lVar5 != 0) {
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                    (8,0,*(undefined8 *)PTR_DAT_06077868);
        }
        if (0 < *(int *)(lVar5 + 0x18)) {
          uVar7 = 0;
          do {
            lVar2 = *(long *)(lVar5 + 0x10);
            if (lVar2 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar2 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar6 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar3 = (**(code **)(lVar6 + 0x18))
                              (*(undefined8 *)(lVar6 + 0x40),
                               *(undefined8 *)(lVar2 + uVar7 * 8 + 0x20),
                               *(undefined8 *)(lVar6 + 0x28));
            if ((uVar3 & 1) != 0) {
              lVar2 = *(long *)(lVar5 + 0x10);
              if (lVar2 != 0) {
                if ((uint)uVar7 < *(uint *)(lVar2 + 0x18)) {
                  return *(undefined8 *)(lVar2 + uVar7 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar7 = uVar7 + 1;
          } while ((long)uVar7 < (long)*(int *)(lVar5 + 0x18));
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

