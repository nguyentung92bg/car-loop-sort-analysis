/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$InitializeReceivedObjectFields
void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeReceivedObjectFields (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo_o* boosterInfo, bool rewardedButtonState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$InitializeReceivedObjectFields
   void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeReceivedObjectFields
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo_o* boosterInfo, bool
   rewardedButtonState, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__InitializeReceivedObjectFields_2bec9b4
               (long param_1,long *param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam000000000646f130 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_060723e8);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646f130 = 1;
  }
  if ((param_2 != (long *)0x0) &&
     (lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                        (param_2,0), lVar2 != 0)) {
    uVar7 = *(undefined8 *)(lVar2 + 0x18);
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
    _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba29ac
              (lVar2,uVar7,0);
    puVar1 = PTR_DAT_060723e8;
    if ((param_3 & 1) == 0) {
      if (lVar2 == 0) goto LAB_02cecc58;
      uVar3 = *(undefined4 *)(lVar2 + 0x18);
    }
    else {
      if (lVar2 == 0) goto LAB_02cecc58;
      uVar3 = 0;
    }
    *(undefined4 *)(lVar2 + 0x18) = uVar3;
    lVar6 = **(long **)(*(long *)puVar1 + 0xb8);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    if (lVar6 != 0) {
      uStack_70 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_90 = 0;
      uVar7 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                        (*puVar4,puVar4[1],puVar4[2],0x3f800000,0x43960000,lVar6,3,lVar2,
                         *(undefined8 *)(param_1 + 0x60),&uStack_80,&uStack_a0,0);
      *(undefined8 *)(param_1 + 0x100) = uVar7;
      thunk_FUN_028d9024(param_1 + 0x100);
      puVar1 = PTR_DAT_060711c8;
      if (*(long *)(param_1 + 0x100) != 0) {
        _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetRectSize_2be1384
                  (0x43c80000,0x43c80000,*(long *)(param_1 + 0x100),0);
        plVar5 = *(long **)(param_1 + 0x58);
        lVar2 = param_2[6];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(lVar2,0,0);
        uVar7 = System_Int32__ToString_4eb01e8((long)param_2 + 0x54,0);
        if ((lVar2 != 0) &&
           (uVar7 = System_String__Replace_4d39a40(lVar2,*(undefined8 *)PTR_DAT_06072560,uVar7,0),
           plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 0x558))(plVar5,uVar7,*(undefined8 *)(*plVar5 + 0x560));
          plVar5 = *(long **)(param_1 + 0x68);
          lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                            (param_2,0);
          if ((lVar2 != 0) &&
             ((*(long *)(lVar2 + 0x18) != 0 &&
              (uVar7 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                                 (*(long *)(lVar2 + 0x18),0), plVar5 != (long *)0x0)))) {
            (**(code **)(*plVar5 + 0x558))(plVar5,uVar7,*(undefined8 *)(*plVar5 + 0x560));
            lVar6 = *(long *)(param_1 + 0x70);
            lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                              (param_2,0);
            if ((lVar2 != 0) &&
               ((*(long *)(lVar2 + 0x18) != 0 &&
                (uVar7 = (**(code **)(*param_2 + 0x1b8))
                                   (param_2,0,*(undefined4 *)(*(long *)(lVar2 + 0x18) + 0x14),
                                    *(undefined8 *)(*param_2 + 0x1c0)), lVar6 != 0)))) {
              UnityEngine_UI_Image__set_sprite_5953204(lVar6,uVar7,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_02cecc58:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

