/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$OnInventoryItemCountChanged
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemCountChanged (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$OnInventoryItemCountChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemCountChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__OnInventoryItemCountChanged_2babdbc
               (long *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  undefined4 uStack_24;
  
  if ((bRam000000000646ef5b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d688);
    bRam000000000646ef5b = 1;
  }
  uStack_24 = 0;
                    /* try { // try from 02cabdf4 to 02dabdfb has its CatchHandler @ 02cabe54 */
  iVar2 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
                    /* try { // try from 02cabe0c to 02dabe17 has its CatchHandler @ 02cabe50 */
  if ((iVar2 == param_2) &&
     (uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_IsUnlocked_2baaf04
                        (param_1), (uVar3 & 1) != 0)) {
    bVar1 = (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
                    /* try { // try from 02cabe30 to 02dabe33 has its CatchHandler @ 02cabe74 */
    lVar6 = *param_1;
                    /* try { // try from 02cabe34 to 02dabe37 has its CatchHandler @ 02cabe6c */
    bVar1 = bVar1 & 1;
                    /* try { // try from 02cabe38 to 02dabe3b has its CatchHandler @ 02cabe84 */
                    /* try { // try from 02cabe3c to 02dabe3f has its CatchHandler @ 02cabe68 */
    if (*(byte *)(param_1 + 0x19) == bVar1) {
                    /* try { // try from 02cabe40 to 02dabe43 has its CatchHandler @ 02cabe80 */
                    /* try { // try from 02cabe44 to 02dabe4f has its CatchHandler @ 02cabe90 */
      (**(code **)(lVar6 + 0x2e8))(param_1,*(undefined8 *)(lVar6 + 0x2f0));
                    /* catch() { ... } // from try @ 02cabe0c with catch @ 02cabe50
                       try { // try from 02cabe50 to 02dabea7 has its CatchHandler @ 02cab9a4 */
      if (bVar1 == 0) {
                    /* catch() { ... } // from try @ 02cabdf4 with catch @ 02cabe54 */
                    /* catch() { ... } // from try @ 02cabbd8 with catch @ 02cabe58 */
        lVar6 = *param_1;
                    /* catch() { ... } // from try @ 02cabbe0 with catch @ 02cabe5c */
                    /* catch() { ... } // from try @ 02cabbb0 with catch @ 02cabe60 */
        uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* catch() { ... } // from try @ 02cabb10 with catch @ 02cabe64 */
                    /* catch() { ... } // from try @ 02cabe3c with catch @ 02cabe68 */
        if (uVar3 != 0) {
                    /* catch() { ... } // from try @ 02cabe34 with catch @ 02cabe6c */
                    /* catch() { ... } // from try @ 02caba38 with catch @ 02cabe70 */
          piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02cabe30 with catch @ 02cabe74 */
                    /* catch() { ... } // from try @ 02cabb30 with catch @ 02cabe78 */
                    /* catch() { ... } // from try @ 02cabcc4 with catch @ 02cabe7c */
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607d688) {
                    /* try { // try from 02cabec0 to 02dabf8b has its CatchHandler @ 02cab9a4 */
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar7 + 2) * 0x10 + 0x138);
              goto LAB_02cabec4;
            }
                    /* catch() { ... } // from try @ 02cabba0 with catch @ 02cabe80
                       catch() { ... } // from try @ 02cabe40 with catch @ 02cabe80 */
            uVar3 = uVar3 - 1;
                    /* catch() { ... } // from try @ 02cabaf4 with catch @ 02cabe84
                       catch() { ... } // from try @ 02cabe38 with catch @ 02cabe84 */
            piVar7 = piVar7 + 4;
                    /* catch() { ... } // from try @ 02caba58 with catch @ 02cabe88 */
          } while (uVar3 != 0);
        }
                    /* catch() { ... } // from try @ 02cabc00 with catch @ 02cabe8c */
                    /* catch() { ... } // from try @ 02caba78 with catch @ 02cabe90
                       catch() { ... } // from try @ 02cabe44 with catch @ 02cabe90 */
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d688,2);
LAB_02cabec4:
        uStack_24 = (*(code *)*puVar4)(param_1,puVar4[1]);
        uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
        _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__SetAmountText_2babd04
                  (param_1,uVar5);
      }
    }
    else {
                    /* try { // try from 02cabea8 to 02dabebf has its CatchHandler @ 02cabf9c */
      (**(code **)(lVar6 + 0x208))(param_1,*(undefined8 *)(lVar6 + 0x210));
      *(byte *)(param_1 + 0x19) = bVar1;
    }
  }
  return;
}

