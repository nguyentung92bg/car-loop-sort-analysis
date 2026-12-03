/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ItemDataExists
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ItemDataExists (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ItemDataExists
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ItemDataExists
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ItemDataExists_2ba61a0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef29 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef29 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if (lVar3 != 0) {
    if ((bRam000000000646efae & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060815c0,param_1,param_2,0);
      bRam000000000646efae = 1;
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary_2bb34a8
                      (lVar3);
    if (lVar3 != 0) {
      uVar2 = System_Collections_Generic_Dictionary_ItemID__object___FindEntry_4709abc
                        (lVar3,param_1,param_2,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)PTR_DAT_060815c0 + 0x20) + 0xc0) + 0x110));
      return ~uVar2 >> 0x1f;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 0;
}

