/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$GetFallbackItem
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__GetFallbackItem (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* itemToReplace, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$GetFallbackItem
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__GetFallbackItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* itemToReplace, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__GetFallbackItem_2bb6a2c
          (long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  if ((bRam000000000646efe2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081838);
    FUN_028c25b8(PTR_DAT_06081840);
    bRam000000000646efe2 = 1;
  }
  puVar4 = PTR_DAT_06081840;
  puVar3 = PTR_DAT_0606f378;
  lVar5 = *(long *)(param_1 + 0x48);
  uVar6 = 0;
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) < 1) {
      uVar6 = 0;
    }
    else {
      iVar7 = 0;
      iVar10 = 0x7fffffff;
      lVar8 = 0;
      do {
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar7,*(undefined8 *)puVar4);
        if ((lVar5 == 0) || (param_2 == 0)) goto LAB_02cb6b84;
        lVar9 = lVar8;
        iVar1 = iVar10;
        if (*(int *)(lVar5 + 0x10) == *(int *)(param_2 + 0x14)) {
          iVar2 = *(int *)(lVar5 + 0x14) - *(int *)(param_2 + 0x18);
          if (iVar2 == 0) {
            return *(undefined8 *)(lVar5 + 0x18);
          }
          if (cRam000000000646d98b == '\0') {
            FUN_028c25b8(puVar3);
            cRam000000000646d98b = '\x01';
          }
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar1 = -iVar2;
          if (-1 < iVar2) {
            iVar1 = iVar2;
          }
          lVar9 = lVar5;
          if (iVar10 <= iVar1) {
            lVar9 = lVar8;
            iVar1 = iVar10;
          }
        }
        iVar10 = iVar1;
        lVar5 = *(long *)(param_1 + 0x48);
        if (lVar5 == 0) goto LAB_02cb6b84;
        iVar7 = iVar7 + 1;
        lVar8 = lVar9;
      } while (iVar7 < *(int *)(lVar5 + 0x18));
      if (lVar9 == 0) {
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,0,*(undefined8 *)puVar4);
        if (lVar5 == 0) {
LAB_02cb6b84:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar6 = *(undefined8 *)(lVar5 + 0x18);
      }
      else {
        uVar6 = *(undefined8 *)(lVar9 + 0x18);
      }
    }
  }
  return uVar6;
}

