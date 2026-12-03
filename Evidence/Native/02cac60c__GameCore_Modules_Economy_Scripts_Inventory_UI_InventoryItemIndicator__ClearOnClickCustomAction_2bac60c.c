/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$ClearOnClickCustomAction
void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__ClearOnClickCustomAction (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$ClearOnClickCustomAction
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__ClearOnClickCustomAction
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__ClearOnClickCustomAction_2bac60c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02cac60c to 02dac71f has its CatchHandler @ 02cac60c
                       catch() { ... } // from try @ 02cac60c with catch @ 02cac60c
                       catch() { ... } // from try @ 02cacf04 with catch @ 02cac60c
                       catch() { ... } // from try @ 02cacff8 with catch @ 02cac60c
                       catch() { ... } // from try @ 02cad0dc with catch @ 02cac60c
                       catch() { ... } // from try @ 02cad1c0 with catch @ 02cac60c */
  puVar4 = (undefined8 *)(param_1 + 0x38);
  *puVar4 = 0;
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

