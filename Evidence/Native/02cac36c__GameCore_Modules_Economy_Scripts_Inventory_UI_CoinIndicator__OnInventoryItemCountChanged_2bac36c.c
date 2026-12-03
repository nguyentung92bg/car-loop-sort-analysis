/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.CoinIndicator$$OnInventoryItemCountChanged
void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnInventoryItemCountChanged (_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.CoinIndicator$$OnInventoryItemCountChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnInventoryItemCountChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnInventoryItemCountChanged_2bac36c
               (long *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined4 uStack_24;
  
  if ((bRam000000000646ef61 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d688);
    bRam000000000646ef61 = 1;
  }
  uStack_24 = 0;
  iVar1 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
  if (iVar1 == param_2) {
    lVar4 = *param_1;
                    /* try { // try from 02cac3c4 to 02dac3cb has its CatchHandler @ 02cac400 */
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
                    /* try { // try from 02cac3dc to 02dac3e7 has its CatchHandler @ 02cac3fc */
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607d688) {
                    /* catch() { ... } // from try @ 02cac14c with catch @ 02cac404 */
                    /* catch() { ... } // from try @ 02cac110 with catch @ 02cac408 */
                    /* catch() { ... } // from try @ 02cac154 with catch @ 02cac40c */
                    /* catch() { ... } // from try @ 02cac128 with catch @ 02cac410 */
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02cac414;
        }
        uVar5 = uVar5 - 1;
                    /* try { // try from 02cac3ec to 02dac3ef has its CatchHandler @ 02cac428 */
        piVar6 = piVar6 + 4;
                    /* try { // try from 02cac3f0 to 02dac3f3 has its CatchHandler @ 02cac424 */
      } while (uVar5 != 0);
    }
                    /* try { // try from 02cac3f4 to 02dac3f7 has its CatchHandler @ 02cac430 */
                    /* try { // try from 02cac3f8 to 02dac3fb has its CatchHandler @ 02cac414 */
                    /* catch() { ... } // from try @ 02cac3dc with catch @ 02cac3fc
                       try { // try from 02cac3fc to 02dac44b has its CatchHandler @ 02cabfbc */
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d688,2);
                    /* catch() { ... } // from try @ 02cac3c4 with catch @ 02cac400 */
LAB_02cac414:
                    /* catch() { ... } // from try @ 02cac3f8 with catch @ 02cac414 */
                    /* catch() { ... } // from try @ 02cac114 with catch @ 02cac418 */
                    /* catch() { ... } // from try @ 02cac0ec with catch @ 02cac41c */
    uStack_24 = (*(code *)*puVar2)(param_1,puVar2[1]);
                    /* catch() { ... } // from try @ 02cac0a8 with catch @ 02cac420 */
                    /* catch() { ... } // from try @ 02cac3f0 with catch @ 02cac424 */
                    /* catch() { ... } // from try @ 02cac3ec with catch @ 02cac428 */
                    /* catch() { ... } // from try @ 02cac174 with catch @ 02cac42c */
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
                    /* catch() { ... } // from try @ 02cac0bc with catch @ 02cac430
                       catch() { ... } // from try @ 02cac3f4 with catch @ 02cac430 */
                    /* catch() { ... } // from try @ 02cac068 with catch @ 02cac434
                       catch() { ... } // from try @ 02cac250 with catch @ 02cac434 */
    _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetAmountText_2babd04
              (param_1,uVar3);
  }
  return;
}

