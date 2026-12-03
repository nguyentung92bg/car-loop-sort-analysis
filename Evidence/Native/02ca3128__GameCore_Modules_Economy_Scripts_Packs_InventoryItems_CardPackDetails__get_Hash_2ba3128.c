/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.CardPackDetails$$get_Hash
System_String_o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CardPackDetails__get_Hash (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CardPackDetails_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.CardPackDetails$$get_Hash
   System_String_o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CardPackDetails__get_Hash
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CardPackDetails_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CardPackDetails__get_Hash_2ba3128
               (long param_1)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_06072818;
  if ((bRam000000000646eef1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072818);
    bRam000000000646eef1 = 1;
  }
  uStack_38 = *(undefined8 *)puVar1;
  uStack_30 = 0xffffffffffffffff;
  uStack_28 = *(undefined4 *)(param_1 + 0x1c);
  System_Enum__ToString_4ee9418(&uStack_38,0);
  return;
}

