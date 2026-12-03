/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_ReferenceProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ReferenceProductInfo (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_ReferenceProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ReferenceProductInfo
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ReferenceProductInfo_2aced40
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
                    ();
  uVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  puVar1 = PTR_DAT_06074780;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e70e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780,uVar3,0);
    bRam000000000646e70e = 1;
  }
  lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (lVar7,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0607c838;
  if (lVar7 != 0) {
    if ((bRam000000000646e6da & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607c840);
      FUN_028c25b8(PTR_DAT_0607c7f8);
      FUN_028c25b8(PTR_DAT_0607c848);
      FUN_028c25b8(PTR_DAT_0607c838);
      bRam000000000646e6da = 1;
    }
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar4,0);
    puVar1 = PTR_DAT_0607c7f8;
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x10) = uVar3;
      puVar2 = PTR_DAT_0607c848;
      lVar7 = *(long *)(lVar7 + 0x60);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
      if (lVar7 != 0) {
        plVar6 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                   (lVar7,uVar5,*(undefined8 *)PTR_DAT_0607c840);
        if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bb5d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar6 + 0x238))(plVar6,*(undefined8 *)(*plVar6 + 0x240));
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

