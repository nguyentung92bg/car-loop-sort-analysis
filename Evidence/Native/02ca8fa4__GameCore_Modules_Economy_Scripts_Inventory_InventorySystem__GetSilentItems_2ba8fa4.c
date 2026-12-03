/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetSilentItems
System_Collections_Generic_IEnumerable_KeyValuePair_ValueTuple_ItemID__InventoryItemConsumeType___int___o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItems (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetSilentItems
   System_Collections_Generic_IEnumerable_KeyValuePair_ValueTuple_ItemID__InventoryItemConsumeType___int___o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItems (const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItems_2ba8fa4(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060812c0;
  if ((bRam000000000646ef3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812c0);
    bRam000000000646ef3b = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x38) = uVar2;
  return lVar3;
}

