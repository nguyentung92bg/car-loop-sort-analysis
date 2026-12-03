/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_EndGamePanelPurchaseOfferDisplayable
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_EndGamePanelPurchaseOfferDisplayable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_EndGamePanelPurchaseOfferDisplayable
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_EndGamePanelPurchaseOfferDisplayable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_EndGamePanelPurchaseOfferDisplayable_2ab7b98
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646e6fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e6fa = 1;
  }
  iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                    (param_1);
  iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  puVar1 = PTR_DAT_0606d8f8;
  if ((iVar2 != 0) && (iVar3 == 2)) {
    uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetProductInfo_2ab7d80
                      (param_1,iVar2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480898 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
      bRam0000000006480898 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__CompareBaseObjects_586c370(uVar5,0);
    return ~uVar4 & 1;
  }
  return 0;
}

