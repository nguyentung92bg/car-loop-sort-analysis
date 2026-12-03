/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$get_SortPriority
int32_t _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_SortPriority (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$get_SortPriority
   int32_t _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_SortPriority
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_SortPriority_2ba4364
              (long param_1)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam000000000646eefd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646eefd = 1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < 10) {
    if (iVar1 == 1) {
      auVar5 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                         (param_1);
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                        (auVar5._0_8_,auVar5._8_8_);
      if (lVar4 != 0) {
        return *(int *)(lVar4 + 0x40);
      }
      goto LAB_02ca44bc;
    }
    if (iVar1 == 9) {
      return -0x80000000;
    }
  }
  else {
    if (iVar1 == 10) {
      plVar3 = *(long **)(param_1 + 0x20);
      if (plVar3 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06080e20 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar3 + 0x130)) &&
           (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06080e20
           )) {
          return -0x7ffffff6 - *(int *)((long)plVar3 + 0x1c);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
      goto LAB_02ca44bc;
    }
    if (iVar1 == 0xb) {
      return -0x7fffffff;
    }
  }
  iVar1 = *(int *)(param_1 + 0x14);
  auVar5 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                     (param_1);
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                    (auVar5._0_8_,auVar5._8_8_);
  if (lVar4 != 0) {
    return *(int *)(lVar4 + 0x40) + iVar1 * 100;
  }
LAB_02ca44bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

