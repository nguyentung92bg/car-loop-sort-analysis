/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$IsSupported
bool _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__IsSupported (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$IsSupported
   bool _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__IsSupported
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__IsSupported_2ba36bc
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06077ff0;
  if ((bRam000000000646eef5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_06076a18);
    bRam000000000646eef5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__get_SupportedInventoryItemTypes_2ba3210
                    ();
  if ((param_1 != 0) && (lVar4 != 0)) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      bVar2 = false;
    }
    else {
      iVar3 = System_Array__IndexOf_Int32Enum__32d4224
                        (*(undefined8 *)(lVar4 + 0x10),*(undefined4 *)(param_1 + 0x10),0,
                         *(int *)(lVar4 + 0x18),
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06076a18 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                    0xc0) + 0x158));
      bVar2 = iVar3 != -1;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

