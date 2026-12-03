/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ResetAllCollectableItems
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetAllCollectableItems (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ResetAllCollectableItems
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetAllCollectableItems (const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetAllCollectableItems_2ba9784
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646ef45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724b0);
    FUN_028c25b8(PTR_DAT_06072470);
    FUN_028c25b8(PTR_DAT_06072478);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072498);
    FUN_028c25b8(PTR_DAT_06075568);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ef45 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_28,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      lVar3 = *(long *)puVar2;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
      if ((lVar3 == 0) || (lVar3 = *(long *)(lVar3 + 0x18), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,lVar3,*(undefined8 *)PTR_DAT_06072498);
      puVar1 = PTR_DAT_06072470;
      while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_48,*(undefined8 *)puVar1), (uVar4 & 1) != 0) {
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        auVar5 = (**(code **)(*plStack_38 + 0x188))(plStack_38,*(undefined8 *)(*plStack_38 + 400));
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetInventoryItemCollectableAmount_2ba94bc
                  (auVar5._0_8_,auVar5._8_8_);
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)PTR_DAT_060724b0);
    }
  }
  return;
}

