/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__Initialize_2b3eb24
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  if ((bRam000000000646ec38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_0607ef58);
                    /* try { // try from 02c3eb74 to 02d3eb83 has its CatchHandler @ 02c3eb84 */
    FUN_028c25b8(PTR_DAT_0607ef60);
    FUN_028c25b8(PTR_DAT_0607ef68);
                    /* catch() { ... } // from try @ 02c3ea88 with catch @ 02c3eb84
                       catch() { ... } // from try @ 02c3eb74 with catch @ 02c3eb84 */
                    /* try { // try from 02c3eb88 to 02d3eb8b has its CatchHandler @ 02c3eb94 */
    bRam000000000646ec38 = 1;
  }
  puVar1 = PTR_DAT_0607ef68;
                    /* try { // try from 02c3eb8c to 02d3eb97 has its CatchHandler @ 02c3e994 */
  if (param_2 != 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c3eb88 with catch @ 02c3eb94
                        */
    lVar7 = *(long *)(param_2 + 0x18);
    lVar4 = *(long *)PTR_DAT_0607ef68;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar9 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      uVar10 = **(undefined8 **)(lVar4 + 0xb8);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
      System_Predicate_object____ctor_3873ed0(lVar9,uVar10,*(undefined8 *)PTR_DAT_0607ef58,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar5 = lVar9;
      thunk_FUN_028d9024(plVar5,lVar9);
    }
    puVar2 = PTR_DAT_06076620;
    if (lVar7 != 0) {
      lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,lVar9,*(undefined8 *)PTR_DAT_06076620);
      if (lVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(lVar4 + 0x18);
      }
      if (param_1 != 0) {
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetCoinAmount_2b56344
                  (param_1,uVar6);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBadge_2b563f8
                  (param_1,param_2);
        lVar4 = *(long *)puVar1;
        lVar7 = *(long *)(param_2 + 0x18);
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (lVar9 == 0) {
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          uVar10 = **(undefined8 **)(lVar4 + 0xb8);
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
          System_Predicate_object____ctor_3873ed0(lVar9,uVar10,*(undefined8 *)PTR_DAT_0607ef60,0);
          plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          *plVar5 = lVar9;
          thunk_FUN_028d9024(plVar5,lVar9);
        }
        if (lVar7 != 0) {
          lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar7,lVar9,*(undefined8 *)puVar2);
          uVar10 = 0;
          if (lVar4 != 0) {
            uVar10 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                               ();
          }
          puVar1 = PTR_DAT_060711c8;
          if ((bRam000000000646ec3b & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8);
            bRam000000000646ec3b = 1;
          }
          uVar8 = *(undefined8 *)(param_1 + 0x30);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar10,0,0);
          if (*(long *)(param_1 + 0x30) != 0) {
            lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
            uVar3 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
            if (lVar4 != 0) {
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00000000064806b0)(lVar4,~uVar3 & 1);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

