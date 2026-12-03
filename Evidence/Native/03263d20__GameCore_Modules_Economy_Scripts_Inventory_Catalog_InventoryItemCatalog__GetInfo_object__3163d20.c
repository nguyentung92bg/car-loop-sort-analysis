/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$GetInfo<object>
Il2CppObject* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_object_ (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo_3163D20* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$GetInfo<object>
   Il2CppObject*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_object_
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo_3163D20* method);
    */

long _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_object__3163d20
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* try { // try from 03263d24 to 03363d2b has its CatchHandler @ 03264120 */
                    /* try { // try from 03263d2c to 03363d3f has its CatchHandler @ 03264118 */
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028afdac(param_4);
  }
                    /* try { // try from 03263d50 to 03363d97 has its CatchHandler @ 03264164 */
  uVar1 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_2bb6094
                    (param_1,param_2,param_3,0);
  lVar3 = **(long **)(param_4 + 0x38);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar3 = thunk_FUN_0287a254(uVar1,lVar3);
  lVar4 = **(long **)(param_4 + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
                    /* try { // try from 03263db0 to 03363db3 has its CatchHandler @ 032640e8 */
                    /* try { // try from 03263db4 to 03363dbf has its CatchHandler @ 0326411c */
    lVar2 = thunk_FUN_0287a254(lVar3,lVar4);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,lVar4);
    }
  }
                    /* try { // try from 03263dd0 to 03363ddb has its CatchHandler @ 03264114 */
  return lVar2;
}

