/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$ItemDataExists
bool _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ItemDataExists (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$ItemDataExists
   bool _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ItemDataExists
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ItemDataExists_2bb36a8
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  
                    /* try { // try from 02cb36ac to 02db36af has its CatchHandler @ 02cb3a44 */
                    /* try { // try from 02cb36b0 to 02db36cb has its CatchHandler @ 02cb3a90 */
  if ((bRam000000000646efae & 1) == 0) {
                    /* try { // try from 02cb36d0 to 02db36db has its CatchHandler @ 02cb3a8c */
    FUN_028c25b8(PTR_DAT_060815c0);
    bRam000000000646efae = 1;
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary_2bb34a8
                    (param_1);
  if (lVar2 != 0) {
                    /* try { // try from 02cb36f0 to 02db37a3 has its CatchHandler @ 02cb3ab8 */
    uVar1 = System_Collections_Generic_Dictionary_ItemID__object___FindEntry_4709abc
                      (lVar2,param_2,param_3,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)PTR_DAT_060815c0 + 0x20) + 0xc0) + 0x110));
    return ~uVar1 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

