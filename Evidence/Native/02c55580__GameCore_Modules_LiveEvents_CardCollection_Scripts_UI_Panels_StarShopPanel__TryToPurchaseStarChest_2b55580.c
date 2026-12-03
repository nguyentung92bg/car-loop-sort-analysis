/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$TryToPurchaseStarChest
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__TryToPurchaseStarChest (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, int32_t chestIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$TryToPurchaseStarChest
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__TryToPurchaseStarChest
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, int32_t
   chestIndex, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__TryToPurchaseStarChest_2b55580
               (undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646ec34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_0607e848);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0607f630);
    FUN_028c25b8(PTR_DAT_0607f638);
    bRam000000000646ec34 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                    (param_1);
  if (((lVar2 != 0) &&
      (lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (lVar2,*(undefined8 *)PTR_DAT_0607e838), lVar2 != 0)) &&
     (*(long *)(lVar2 + 0x60) != 0)) {
    lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                      (*(long *)(lVar2 + 0x60),param_2,*(undefined8 *)PTR_DAT_0607e848);
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                      (param_1);
    if ((lVar3 != 0) &&
       (iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                          (lVar3,0), lVar2 != 0)) {
      if (iVar1 < *(int *)(lVar2 + 0x18)) {
                    /* try { // try from 02c55670 to 02d557cb has its CatchHandler @ 02c55670
                       catch() { ... } // from try @ 02c55670 with catch @ 02c55670
                       catch() { ... } // from try @ 02c5583c with catch @ 02c55670
                       catch() { ... } // from try @ 02c55888 with catch @ 02c55670
                       catch() { ... } // from try @ 02c558d0 with catch @ 02c55670
                       catch() { ... } // from try @ 02c55910 with catch @ 02c55670 */
        lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
        if (lVar2 != 0) {
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                            (*(undefined8 *)PTR_DAT_0607f630,*(undefined8 *)PTR_DAT_0607f638,0);
          (**(code **)(lVar2 + 0x18))
                    (*(undefined8 *)(lVar2 + 0x40),uVar4,*(undefined8 *)(lVar2 + 0x28));
        }
        return;
      }
      lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__get_LiveEvent_2b54c34
                        (param_1);
      if (lVar3 != 0) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendExtraStars_2b33860
                  (lVar3,*(undefined4 *)(lVar2 + 0x18),0);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__UpdateUI_2b5545c
                  (param_1);
        if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0) {
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionStarChestClaimed_293cf38
                    (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_2,0);
          if (*(long *)(lVar2 + 0x10) != 0) {
            _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                      (*(undefined8 *)(*(long *)(lVar2 + 0x10) + 0x18),0x200,1,0,
                       *(undefined8 *)PTR_DAT_06072a10);
            auStack_28[0] =
                 _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel___TryToPurchaseStarChest_g__PlayCollectAnimation_22_0_2b55778
                           (param_1,lVar2,param_2);
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

