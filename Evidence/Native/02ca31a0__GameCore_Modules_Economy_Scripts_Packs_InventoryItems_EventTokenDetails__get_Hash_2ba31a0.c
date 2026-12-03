/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.EventTokenDetails$$get_Hash
System_String_o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_EventTokenDetails__get_Hash (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_EventTokenDetails_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.EventTokenDetails$$get_Hash
   System_String_o*
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_EventTokenDetails__get_Hash
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_EventTokenDetails_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_EventTokenDetails__get_Hash_2ba31a0
               (long param_1)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_0607ca38;
  if ((bRam000000000646eef2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ca38);
    bRam000000000646eef2 = 1;
  }
  uStack_38 = *(undefined8 *)puVar1;
  uStack_30 = 0xffffffffffffffff;
  uStack_28 = *(undefined4 *)(param_1 + 0x1c);
  System_Enum__ToString_4ee9418(&uStack_38,0);
  return;
}

