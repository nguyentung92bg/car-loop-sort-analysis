/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CollectAllCollectableItems
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CollectAllCollectableItems (int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CollectAllCollectableItems
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CollectAllCollectableItems
   (int32_t source, bool silent, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CollectAllCollectableItems_2ba95f4
               (undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef44 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06075568);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ef44 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0)) {
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_28,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem___CollectAllCollectableItems_g__GetValues_77_0_2ba971c
                        ();
      _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_2b9d26c
                (uVar3,param_1,param_2 & 1,0);
    }
  }
  return;
}

