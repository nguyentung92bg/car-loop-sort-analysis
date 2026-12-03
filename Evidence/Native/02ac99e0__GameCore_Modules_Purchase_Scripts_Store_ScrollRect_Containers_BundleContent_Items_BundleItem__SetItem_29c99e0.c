/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Items.BundleItem$$SetItem
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Items_BundleItem__SetItem (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Items_BundleItem_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Items.BundleItem$$SetItem
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Items_BundleItem__SetItem
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Items_BundleItem_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Items_BundleItem__SetItem_29c99e0
               (long param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  if ((bRam000000000646df2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646df2f = 1;
  }
  plVar3 = *(long **)(param_1 + 0x38);
  if ((plVar3 != (long *)0x0) &&
     ((**(code **)(*plVar3 + 0x558))(plVar3,0,*(undefined8 *)(*plVar3 + 0x560)),
     puVar2 = PTR_DAT_06072490, param_2 != 0)) {
    lVar5 = *(long *)(param_1 + 0x28);
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(uVar1,0,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar3 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                               (auVar6._0_8_,auVar6._8_8_,0);
    if ((plVar3 != (long *)0x0) &&
       (uVar4 = (**(code **)(*plVar3 + 0x1b8))
                          (plVar3,0,*(undefined4 *)(param_2 + 0x14),*(undefined8 *)(*plVar3 + 0x1c0)
                          ), lVar5 != 0)) {
      UnityEngine_UI_Image__set_sprite_5953204(lVar5,uVar4,0);
      if ((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_2 + 0x10) == 1)) {
        if ((*(long *)(param_1 + 0x30) != 0) &&
           (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
           lVar5 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar5,0,0);
          if (*(int *)(param_2 + 0x14) != 0) {
            return;
          }
          plVar3 = *(long **)(param_1 + 0x38);
          uVar4 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                            (param_2,0);
          if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ac9b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar3 + 0x558))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x560));
            return;
          }
        }
      }
      else {
        if (*(int *)(param_2 + 0x14) != 1) {
          return;
        }
        if ((*(long *)(param_1 + 0x30) != 0) &&
           (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0),
           lVar5 != 0)) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar5,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

