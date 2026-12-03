/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$RemoveSilentItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$RemoveSilentItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem_2ba9218
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_06080e10;
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812b8);
    FUN_028c25b8(PTR_DAT_060812d0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef3f = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,param_1,param_2,param_3,*(undefined8 *)puVar2);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x28);
  if (lVar3 != 0) {
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    uVar4 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___ContainsKey_466d7fc
                      (lVar3,&uStack_60,*(undefined8 *)PTR_DAT_060812b8);
    if ((uVar4 & 1) != 0) {
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x28);
      if (lVar3 == 0) goto LAB_02ca937c;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___Remove_466ec54
                (lVar3,&uStack_60,*(undefined8 *)PTR_DAT_060812d0);
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
                (param_1,param_2);
    }
    return;
  }
LAB_02ca937c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

