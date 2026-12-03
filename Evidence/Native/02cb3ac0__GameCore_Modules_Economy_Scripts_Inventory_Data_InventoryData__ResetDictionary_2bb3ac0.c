/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$ResetDictionary
void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ResetDictionary (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$ResetDictionary
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ResetDictionary
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ResetDictionary_2bb3ac0
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* catch() { ... } // from try @ 02cb3614 with catch @ 02cb3ac0
                       catch() { ... } // from try @ 02cb39d8 with catch @ 02cb3ac0 */
  puVar4 = (undefined8 *)(param_1 + 0x28);
  *puVar4 = 0;
                    /* catch() { ... } // from try @ 02cb33a4 with catch @ 02cb3ac4
                       catch() { ... } // from try @ 02cb39f8 with catch @ 02cb3ac4 */
                    /* catch() { ... } // from try @ 02cb31b0 with catch @ 02cb3ac8
                       catch() { ... } // from try @ 02cb32f4 with catch @ 02cb3ac8
                       catch() { ... } // from try @ 02cb3574 with catch @ 02cb3ac8
                       catch() { ... } // from try @ 02cb37b0 with catch @ 02cb3ac8 */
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

