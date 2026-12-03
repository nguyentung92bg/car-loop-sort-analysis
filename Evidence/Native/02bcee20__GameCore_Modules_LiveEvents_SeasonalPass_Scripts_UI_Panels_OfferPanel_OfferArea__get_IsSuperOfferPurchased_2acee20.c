/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_IsSuperOfferPurchased
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsSuperOfferPurchased (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_IsSuperOfferPurchased
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsSuperOfferPurchased
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsSuperOfferPurchased_2acee20
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  if ((bRam000000000646e7b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076ba8);
    bRam000000000646e7b2 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
                    (param_1);
  puVar3 = PTR_DAT_0607a2b8;
  puVar2 = PTR_DAT_06076ba8;
  puVar1 = PTR_DAT_060711c8;
  if (lVar5 != 0) {
    uStack_24 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                          (lVar5,0);
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar6,4,*(undefined8 *)puVar3);
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

