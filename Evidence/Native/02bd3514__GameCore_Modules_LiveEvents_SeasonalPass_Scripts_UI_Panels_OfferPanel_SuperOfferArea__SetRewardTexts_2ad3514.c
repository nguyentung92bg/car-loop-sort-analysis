/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$SetRewardTexts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetRewardTexts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$SetRewardTexts
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetRewardTexts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetRewardTexts_2ad3514
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  
                    /* try { // try from 02bd3514 to 02cd351f has its CatchHandler @ 02bd30c0 */
  puVar1 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02bd3510 with catch @ 02bd351c */
  if ((bRam000000000646e7e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cf78);
    FUN_028c25b8(PTR_DAT_0607cf80);
    FUN_028c25b8(PTR_DAT_0607cf88);
    FUN_028c25b8(PTR_DAT_0607cf90);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e7e0 = 1;
  }
  puVar3 = PTR_DAT_0607cf88;
  puVar2 = PTR_DAT_0607cf80;
  uVar7 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
                    (param_1);
  if (lVar5 != 0) {
    uStack_34 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassExtraTokenAmount_2ab7384
                          (lVar5,0);
    uVar6 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    puVar3 = PTR_DAT_0607cf90;
    puVar2 = PTR_DAT_0607cf78;
    puVar1 = PTR_DAT_06072560;
    if (lVar4 != 0) {
      uVar6 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
      uVar7 = *(undefined8 *)(param_1 + 0x70);
      lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
      lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
                        (param_1);
      if (lVar5 != 0) {
        uStack_34 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier_2ab7438
                              (lVar5,0);
        uVar6 = System_Int32__ToString_4eb01e8(&uStack_34,0);
        if (lVar4 != 0) {
          uVar6 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)puVar1,uVar6,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

