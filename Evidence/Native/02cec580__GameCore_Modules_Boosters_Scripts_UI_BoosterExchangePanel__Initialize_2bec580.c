/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$Initialize
void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__Initialize (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$Initialize
   void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__Initialize
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__Initialize_2bec580
               (long *param_1,ulong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long lStack_38;
  
                    /* try { // try from 02cec598 to 02dec5a3 has its CatchHandler @ 02cec7d0 */
  if ((bRam000000000646f12c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060823a8);
                    /* try { // try from 02cec5b4 to 02dec5bf has its CatchHandler @ 02cec798 */
    FUN_028c25b8(PTR_DAT_060823b0);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076a20);
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060823b8);
    FUN_028c25b8(PTR_DAT_060823c0);
    FUN_028c25b8(PTR_DAT_06082398);
                    /* try { // try from 02cec628 to 02dec633 has its CatchHandler @ 02cec7b8 */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646f12c = 1;
  }
                    /* try { // try from 02cec634 to 02dec6f3 has its CatchHandler @ 02cec064 */
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar3 = PTR_DAT_060812a0;
  puVar2 = PTR_DAT_06072490;
  if (((char)param_1[0x22] == '\0') || (*(int *)((long)param_1 + 0x114) != (int)param_2)) {
    lStack_38 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&lStack_38,param_2 & 0xffffffff,*(undefined8 *)PTR_DAT_060823c0);
    param_1[0x22] = lStack_38;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                      (param_2,param_3,*(undefined8 *)puVar3);
    if (((lVar8 == 0) ||
        (lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                           (lVar8,0), lVar5 == 0)) || (*(long *)(lVar5 + 0x20) == 0))
    goto LAB_02cec8a8;
    uVar1 = *(undefined4 *)(*(long *)(lVar5 + 0x20) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02cec6f4 to 02dec6ff has its CatchHandler @ 02cec7b4 */
    auVar11 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(uVar1,0,0);
    plVar6 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                               (auVar11._0_8_,auVar11._8_8_,*(undefined8 *)PTR_DAT_06076a20);
                    /* try { // try from 02cec714 to 02dec71b has its CatchHandler @ 02cec758 */
    uVar4 = _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CheckRewardedButtonState_2bec8ac
                      (param_1);
    _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeReceivedObjectFields_2bec9b4
              (param_1,lVar8,uVar4 & 1);
                    /* try { // try from 02cec72c to 02dec737 has its CatchHandler @ 02cec754 */
    plVar9 = (long *)param_1[9];
    uVar7 = *(undefined8 *)(lVar8 + 0x20);
                    /* try { // try from 02cec73c to 02dec73f has its CatchHandler @ 02cec7cc */
                    /* try { // try from 02cec740 to 02dec743 has its CatchHandler @ 02cec7c4 */
                    /* try { // try from 02cec744 to 02dec747 has its CatchHandler @ 02cec7b8 */
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02cec748 to 02dec74b has its CatchHandler @ 02cec7ac */
      FUN_028c272c();
    }
                    /* try { // try from 02cec74c to 02dec74f has its CatchHandler @ 02cec794 */
                    /* try { // try from 02cec750 to 02dec753 has its CatchHandler @ 02cec768 */
                    /* catch() { ... } // from try @ 02cec72c with catch @ 02cec754
                       try { // try from 02cec754 to 02dec7ef has its CatchHandler @ 02cec064 */
                    /* catch() { ... } // from try @ 02cec714 with catch @ 02cec758 */
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar7,0,0);
                    /* catch() { ... } // from try @ 02cec41c with catch @ 02cec75c */
    if (plVar9 == (long *)0x0) goto LAB_02cec8a8;
                    /* catch() { ... } // from try @ 02cec378 with catch @ 02cec760 */
                    /* catch() { ... } // from try @ 02cec29c with catch @ 02cec764 */
                    /* catch() { ... } // from try @ 02cec750 with catch @ 02cec768 */
                    /* catch() { ... } // from try @ 02cec424 with catch @ 02cec76c */
                    /* catch() { ... } // from try @ 02cec3f4 with catch @ 02cec770 */
                    /* catch() { ... } // from try @ 02cec3e4 with catch @ 02cec774 */
    (**(code **)(*plVar9 + 0x558))(plVar9,uVar7,*(undefined8 *)(*plVar9 + 0x560));
                    /* catch() { ... } // from try @ 02cec3a0 with catch @ 02cec778 */
    lVar10 = param_1[0xf];
                    /* catch() { ... } // from try @ 02cec37c with catch @ 02cec77c */
                    /* catch() { ... } // from try @ 02cec354 with catch @ 02cec780 */
                    /* catch() { ... } // from try @ 02cec2e4 with catch @ 02cec784 */
    lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                      (lVar8,0);
                    /* catch() { ... } // from try @ 02cec2dc with catch @ 02cec788 */
                    /* catch() { ... } // from try @ 02cec2c0 with catch @ 02cec78c */
                    /* catch() { ... } // from try @ 02cec270 with catch @ 02cec790 */
                    /* catch() { ... } // from try @ 02cec74c with catch @ 02cec794 */
                    /* catch() { ... } // from try @ 02cec5b4 with catch @ 02cec798 */
                    /* catch() { ... } // from try @ 02cec21c with catch @ 02cec79c */
                    /* catch() { ... } // from try @ 02cec3b8 with catch @ 02cec7a0 */
                    /* catch() { ... } // from try @ 02cec328 with catch @ 02cec7a4 */
                    /* catch() { ... } // from try @ 02cec2fc with catch @ 02cec7a8 */
                    /* catch() { ... } // from try @ 02cec578 with catch @ 02cec7ac
                       catch() { ... } // from try @ 02cec748 with catch @ 02cec7ac */
                    /* catch() { ... } // from try @ 02cec23c with catch @ 02cec7b0 */
    if (((lVar5 == 0) || (*(long *)(lVar5 + 0x20) == 0)) ||
       ((plVar6 == (long *)0x0 ||
        (uVar7 = (**(code **)(*plVar6 + 0x1b8))
                           (plVar6,1,*(undefined4 *)(*(long *)(lVar5 + 0x20) + 0x14),
                            *(undefined8 *)(*plVar6 + 0x1c0)), lVar10 == 0)))) goto LAB_02cec8a8;
                    /* catch() { ... } // from try @ 02cec444 with catch @ 02cec7b4
                       catch() { ... } // from try @ 02cec6f4 with catch @ 02cec7b4 */
                    /* catch() { ... } // from try @ 02cec628 with catch @ 02cec7b8
                       catch() { ... } // from try @ 02cec744 with catch @ 02cec7b8 */
                    /* catch() { ... } // from try @ 02cec220 with catch @ 02cec7bc */
                    /* catch() { ... } // from try @ 02cec1d4 with catch @ 02cec7c0 */
    UnityEngine_UI_Image__set_sprite_5953204(lVar10,uVar7,0);
                    /* catch() { ... } // from try @ 02cec740 with catch @ 02cec7c4 */
    plVar6 = (long *)param_1[0x10];
                    /* catch() { ... } // from try @ 02cec1b0 with catch @ 02cec7c8 */
                    /* catch() { ... } // from try @ 02cec73c with catch @ 02cec7cc */
                    /* catch() { ... } // from try @ 02cec2ac with catch @ 02cec7d0
                       catch() { ... } // from try @ 02cec4fc with catch @ 02cec7d0
                       catch() { ... } // from try @ 02cec598 with catch @ 02cec7d0 */
    lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                      (lVar8,0);
                    /* catch() { ... } // from try @ 02cec1f0 with catch @ 02cec7d4 */
                    /* catch() { ... } // from try @ 02cec188 with catch @ 02cec7d8 */
    if (((lVar8 == 0) || (*(long *)(lVar8 + 0x20) == 0)) ||
       (uVar7 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                          (*(long *)(lVar8 + 0x20),0), plVar6 == (long *)0x0)) goto LAB_02cec8a8;
                    /* try { // try from 02cec7f0 to 02dec807 has its CatchHandler @ 02cec8e4 */
    (**(code **)(*plVar6 + 0x558))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x560));
  }
  else {
    _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CheckRewardedButtonState_2bec8ac
              (param_1);
  }
  puVar3 = PTR_DAT_060823b0;
  puVar2 = PTR_DAT_060713b0;
                    /* try { // try from 02cec808 to 02dec8d3 has its CatchHandler @ 02cec064 */
  if (param_1[7] != 0) {
    lVar8 = *(long *)(param_1[7] + 0x100);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar7,param_1,*(undefined8 *)puVar3,0);
    if (lVar8 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar7,0);
      puVar3 = PTR_DAT_060823a8;
      if (param_1[6] != 0) {
        lVar8 = *(long *)(param_1[6] + 0x100);
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar7,param_1,*(undefined8 *)puVar3,0);
        if (lVar8 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar7,0);
          return;
        }
      }
    }
  }
LAB_02cec8a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

