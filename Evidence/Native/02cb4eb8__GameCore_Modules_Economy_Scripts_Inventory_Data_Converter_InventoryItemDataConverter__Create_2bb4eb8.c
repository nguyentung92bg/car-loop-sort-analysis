/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.InventoryItemDataConverter$$Create
_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryItemDataConverter__Create (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryItemDataConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.InventoryItemDataConverter$$Create
   _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryItemDataConverter__Create
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryItemDataConverter_o* __this,
   System_Type_o* objectType, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryItemDataConverter__Create_2bb4eb8
               (long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  if ((bRam000000000646efc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060816e8);
    FUN_028c25b8(PTR_DAT_060811d8);
    FUN_028c25b8(PTR_DAT_060811e8);
                    /* try { // try from 02cb4ef8 to 02db4eff has its CatchHandler @ 02cb5078 */
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_06081238);
    FUN_028c25b8(PTR_DAT_060816f0);
    bRam000000000646efc6 = 1;
  }
                    /* try { // try from 02cb4f38 to 02db4f5f has its CatchHandler @ 02cb5080 */
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060811e8);
    System_Object___ctor_4ef61b4(lVar1,0);
    *(undefined4 *)(lVar1 + 0x10) = 0;
    return lVar1;
  case 1:
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081238);
    _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor_2bb40c0();
    return lVar1;
  default:
    puVar2 = (undefined8 *)PTR_DAT_060811d8;
                    /* try { // try from 02cb4f8c to 02db4f93 has its CatchHandler @ 02cb5074 */
    break;
  case 7:
    puVar2 = (undefined8 *)PTR_DAT_06072480;
    break;
  case 9:
    puVar2 = (undefined8 *)PTR_DAT_060816e8;
    break;
  case 0xb:
    puVar2 = (undefined8 *)PTR_DAT_060816f0;
  }
  lVar1 = thunk_FUN_0287a350(*puVar2);
  System_Object___ctor_4ef61b4(lVar1,0);
                    /* try { // try from 02cb4fc8 to 02db4fef has its CatchHandler @ 02cb507c */
  return lVar1;
}

