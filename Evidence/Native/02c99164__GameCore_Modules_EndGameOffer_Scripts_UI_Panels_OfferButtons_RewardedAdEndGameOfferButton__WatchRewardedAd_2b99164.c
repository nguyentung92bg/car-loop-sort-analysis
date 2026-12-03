/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.RewardedAdEndGameOfferButton$$WatchRewardedAd
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__WatchRewardedAd (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.RewardedAdEndGameOfferButton$$WatchRewardedAd
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__WatchRewardedAd
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__WatchRewardedAd_2b99164
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  puVar5 = PTR_DAT_06080bd0;
  puVar4 = PTR_DAT_06080bc8;
  puVar3 = PTR_DAT_06073c78;
  puVar2 = PTR_DAT_0606e0d8;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646ee99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06080bc8);
    FUN_028c25b8(PTR_DAT_06080bd0);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06080bd8);
    bRam000000000646ee99 = 1;
  }
  lVar12 = **(long **)(*(long *)puVar3 + 0xb8);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar4,0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar5,0);
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)puVar1,1);
  if (plVar8 != (long *)0x0) {
    lVar11 = *(long *)(param_1 + 0x28);
    if ((lVar11 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    if ((int)plVar8[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar8[4] = lVar11;
    thunk_FUN_028d9024(plVar8 + 4,lVar11);
    if (lVar12 != 0) {
      uVar10 = _GameCore_Scripts_Ads_Managers_AdManager__TryToShowRewardedAd_2990d5c
                         (lVar12,2,0,uVar6,uVar7,plVar8,0);
      if (((uVar10 & 1) == 0) &&
         (lVar12 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8), lVar12 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x02c992fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar12 + 0x18))
                  (*(undefined8 *)(lVar12 + 0x40),*(undefined8 *)PTR_DAT_06080bd8,
                   *(undefined8 *)(lVar12 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

