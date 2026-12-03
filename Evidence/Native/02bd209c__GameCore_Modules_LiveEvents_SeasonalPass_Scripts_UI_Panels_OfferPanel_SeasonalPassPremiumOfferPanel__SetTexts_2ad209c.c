/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$SetTexts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__SetTexts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$SetTexts
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__SetTexts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__SetTexts_2ad209c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  
  if ((bRam000000000646e7d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607ce98);
    FUN_028c25b8(PTR_DAT_0607cea0);
    FUN_028c25b8(PTR_DAT_0607cf08);
    FUN_028c25b8(PTR_DAT_0607cea8);
    FUN_028c25b8(PTR_DAT_0607cba8);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607ceb0);
    bRam000000000646e7d3 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_LiveEvent_2ad17b8
                    (param_1);
  puVar3 = PTR_DAT_0607cf08;
  puVar2 = PTR_DAT_0607cba8;
  puVar1 = PTR_DAT_060711c8;
  if (lVar4 != 0) {
    uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                      (lVar4,0);
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__SetHeaderText_2ad228c
              (param_1,uVar5);
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
    lVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_LiveEvent_2ad17b8
                      (param_1);
    if ((lVar6 != 0) &&
       (uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                          (lVar6,0), puVar2 = PTR_DAT_0607ceb0, puVar1 = PTR_DAT_0607ce98,
       lVar4 != 0)) {
      uVar7 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar7,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar7,0,0);
      uVar7 = *(undefined8 *)(param_1 + 0x68);
      lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)puVar2,*(undefined8 *)puVar1,0);
      uStack_34 = 5;
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_34,0);
      if (lVar4 != 0) {
        lVar4 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_0607cea0,uVar5,0);
        uStack_34 = 8;
        uVar5 = System_Int32__ToString_4eb01e8(&uStack_34,0);
        if (lVar4 != 0) {
          uVar5 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_0607cea8,uVar5,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar5,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

