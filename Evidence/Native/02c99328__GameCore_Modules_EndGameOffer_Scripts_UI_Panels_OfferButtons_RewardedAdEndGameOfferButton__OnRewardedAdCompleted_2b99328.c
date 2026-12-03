/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.RewardedAdEndGameOfferButton$$OnRewardedAdCompleted
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__OnRewardedAdCompleted (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.RewardedAdEndGameOfferButton$$OnRewardedAdCompleted
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__OnRewardedAdCompleted
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__OnRewardedAdCompleted_2b99328
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long alStack_50 [5];
  
  if ((bRam000000000646ee9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079cc0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee9a = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02c99374 to 02d99427 has its CatchHandler @ 02c99374
                       catch() { ... } // from try @ 02c99374 with catch @ 02c99374
                       catch() { ... } // from try @ 02c99670 with catch @ 02c99374
                       catch() { ... } // from try @ 02c996b0 with catch @ 02c99374 */
    (**(code **)(*plVar2 + 0x1b8))(plVar2,0,0,*(undefined8 *)(*plVar2 + 0x1c0));
    if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
         (lVar3 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar3 != 0)) &&
        (lVar3 = *(long *)(lVar3 + 0x60), lVar3 != 0)) &&
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06079cc0),
       puVar1 = PTR_DAT_060808b0, lVar3 != 0)) {
      if ((bRam000000000646ee58 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060808b0);
        bRam000000000646ee58 = 1;
      }
      alStack_50[2] = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      alStack_50[1] = 0;
      alStack_50[0] = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
      alStack_50[0] = lVar3;
      thunk_FUN_028d9024(alStack_50,lVar3);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
      uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
      if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
        FUN_028afdac();
      }
      _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__UseOffer_d__41__MoveNext_2b91a8c
                (&uStack_70);
      FUN_029d9c44((ulong)&uStack_70 | 8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

