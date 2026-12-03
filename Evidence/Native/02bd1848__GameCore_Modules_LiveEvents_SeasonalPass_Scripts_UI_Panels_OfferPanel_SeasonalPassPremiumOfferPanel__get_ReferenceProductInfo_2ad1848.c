/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$get_ReferenceProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ReferenceProductInfo (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$get_ReferenceProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ReferenceProductInfo
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ReferenceProductInfo_2ad1848
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  lVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_LiveEvent_2ad17b8
                    ();
  puVar1 = PTR_DAT_06074780;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e70e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780,2,0);
    bRam000000000646e70e = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (lVar6,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0607c838;
  if (lVar6 != 0) {
    if ((bRam000000000646e6da & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607c840);
      FUN_028c25b8(PTR_DAT_0607c7f8);
      FUN_028c25b8(PTR_DAT_0607c848);
      FUN_028c25b8(PTR_DAT_0607c838);
      bRam000000000646e6da = 1;
    }
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar3,0);
    puVar1 = PTR_DAT_0607c7f8;
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x10) = 2;
      puVar2 = PTR_DAT_0607c848;
      lVar6 = *(long *)(lVar6 + 0x60);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
      if (lVar6 != 0) {
        plVar5 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                   (lVar6,uVar4,*(undefined8 *)PTR_DAT_0607c840);
        if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bb5d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar5 + 0x238))(plVar5,*(undefined8 *)(*plVar5 + 0x240));
          return;
        }
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

