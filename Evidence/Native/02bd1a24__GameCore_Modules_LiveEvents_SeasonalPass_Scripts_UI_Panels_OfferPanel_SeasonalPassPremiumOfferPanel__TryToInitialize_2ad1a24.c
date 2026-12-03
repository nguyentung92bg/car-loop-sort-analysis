/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$TryToInitialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__TryToInitialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$TryToInitialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__TryToInitialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__TryToInitialize_2ad1a24
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e7d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e7d1 = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ProductInfo_2ad1868
                    (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (param_1[0xe] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__CheckBadgeState_29da48c(param_1[0xe],0);
  lVar5 = *param_1;
  uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar3 != 0) {
    piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06077c38) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 9) * 0x10 + 0x138);
        goto LAB_02bd1b08;
      }
      uVar3 = uVar3 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar3 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06077c38,9);
LAB_02bd1b08:
                    /* WARNING: Could not recover jumptable at 0x02bd1b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(param_1,0,puVar4[1]);
  return;
}

