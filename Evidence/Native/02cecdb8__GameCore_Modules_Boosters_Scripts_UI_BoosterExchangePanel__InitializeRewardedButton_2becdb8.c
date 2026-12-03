/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$InitializeRewardedButton
void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeRewardedButton (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$InitializeRewardedButton
   void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeRewardedButton
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeRewardedButton_2becdb8
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060823e8;
  if ((bRam000000000646f12f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076a28);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06082390);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_060823f0);
    FUN_028c25b8(PTR_DAT_060823e8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646f12f = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_06082390;
  puVar2 = PTR_DAT_06073c78;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x20) = param_1;
    thunk_FUN_028d9024((long *)(lVar5 + 0x20),param_1);
    uStack_38 = *(undefined8 *)(param_1 + 0x110);
    uVar4 = System_Nullable_Int32Enum___get_Value_37d5a70(&uStack_38,*(undefined8 *)puVar3);
    *(undefined4 *)(lVar5 + 0x18) = uVar4;
    if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (lVar6 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object__2f3397c
                          (**(long **)(*(long *)puVar2 + 0xb8),3,*(undefined8 *)PTR_DAT_06076a28),
       lVar6 != 0)) {
      uVar1 = *(undefined4 *)(lVar6 + 0x38);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
      _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
                (lVar6,uVar4,0,uVar1,0);
      plVar8 = (long *)(lVar5 + 0x10);
      *plVar8 = lVar6;
      thunk_FUN_028d9024(plVar8,lVar6);
      if (*plVar8 != 0) {
        plVar9 = *(long **)(param_1 + 0xf0);
        uVar7 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                          (*plVar8,0);
        if (plVar9 != (long *)0x0) {
          (**(code **)(*plVar9 + 0x558))(plVar9,uVar7,*(undefined8 *)(*plVar9 + 0x560));
          puVar3 = PTR_DAT_060812a0;
          puVar2 = PTR_DAT_06072490;
          if (*plVar8 != 0) {
            lVar6 = *(long *)(param_1 + 0xf8);
            auVar10 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                                (*plVar8,0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            plVar8 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                                       (auVar10._0_8_,auVar10._8_8_,*(undefined8 *)puVar3);
            if (plVar8 != (long *)0x0) {
              uVar7 = (**(code **)(*plVar8 + 0x1b8))(plVar8,0,0,*(undefined8 *)(*plVar8 + 0x1c0));
              if (lVar6 != 0) {
                UnityEngine_UI_Image__set_sprite_5953204(lVar6,uVar7,0);
                if ((*(long *)(param_1 + 0xe8) != 0) &&
                   (lVar6 = *(long *)(*(long *)(param_1 + 0xe8) + 0x100), lVar6 != 0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar6,0);
                  puVar2 = PTR_DAT_060823f0;
                  if (*(long *)(param_1 + 0xe8) != 0) {
                    lVar6 = *(long *)(*(long *)(param_1 + 0xe8) + 0x100);
                    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    UnityEngine_Events_UnityAction___ctor_587b6fc
                              (uVar7,lVar5,*(undefined8 *)puVar2,0);
                    if (lVar6 != 0) {
                      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar7,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

