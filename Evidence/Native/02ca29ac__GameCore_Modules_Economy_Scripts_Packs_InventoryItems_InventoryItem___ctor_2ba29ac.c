/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$.ctor
void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$.ctor
   void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba29ac
               (long param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  System_Object___ctor_4ef61b4(param_1,0);
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    puVar4 = (undefined8 *)(param_1 + 0x20);
    *puVar4 = *(undefined8 *)(param_2 + 0x20);
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

