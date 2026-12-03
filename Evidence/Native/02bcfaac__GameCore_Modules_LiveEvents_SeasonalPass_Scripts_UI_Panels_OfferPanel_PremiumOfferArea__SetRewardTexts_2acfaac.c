/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.PremiumOfferArea$$SetRewardTexts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetRewardTexts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.PremiumOfferArea$$SetRewardTexts
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetRewardTexts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_PremiumOfferArea__SetRewardTexts_2acfaac
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e7ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607ce98);
    FUN_028c25b8(PTR_DAT_0607cea0);
    FUN_028c25b8(PTR_DAT_0607cea8);
    FUN_028c25b8(PTR_DAT_0607ceb0);
    bRam000000000646e7ba = 1;
  }
  puVar3 = PTR_DAT_0607ceb0;
  puVar2 = PTR_DAT_0607ce98;
  uVar6 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
  uStack_24 = 5;
  uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
  if (lVar4 != 0) {
    lVar4 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_0607cea0,uVar5,0);
    uStack_24 = 8;
                    /* try { // try from 02bcfb94 to 02ccfbbb has its CatchHandler @ 02bcfd1c */
    uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (lVar4 != 0) {
      uVar5 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_0607cea8,uVar5,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

