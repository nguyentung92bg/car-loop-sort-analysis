/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$.ctor
void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData___ctor (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$.ctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData___ctor
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData___ctor_2bb3acc(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_06081630;
  puVar3 = PTR_DAT_06081628;
  puVar2 = PTR_DAT_06081620;
  puVar1 = PTR_DAT_06081618;
                    /* try { // try from 02cb3ae0 to 02db3af7 has its CatchHandler @ 02cb3be4 */
                    /* try { // try from 02cb3af8 to 02db3bd3 has its CatchHandler @ 02cb2f6c */
  if ((bRam000000000646efb2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081630);
    FUN_028c25b8(PTR_DAT_06081620);
    FUN_028c25b8(PTR_DAT_06081628);
    FUN_028c25b8(PTR_DAT_06081618);
    bRam000000000646efb2 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

