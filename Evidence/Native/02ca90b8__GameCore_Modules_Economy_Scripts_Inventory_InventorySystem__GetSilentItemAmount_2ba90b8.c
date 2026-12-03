/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetSilentItemAmount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetSilentItemAmount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba90b8
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef3d = 1;
  }
  puVar3 = PTR_DAT_060812c8;
  puVar2 = PTR_DAT_06080e10;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar5 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x28);
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,param_1,param_2,param_3,*(undefined8 *)puVar2);
  uStack_58 = uStack_70;
  uStack_60 = uStack_78;
  uStack_50 = uStack_68;
  System_Collections_Generic_CollectionExtensions__GetValueOrDefault_ValueTuple_ItemID__Int32Enum___int__30ffdfc
            (uVar5,&uStack_60,0,*(undefined8 *)puVar3);
  return;
}

