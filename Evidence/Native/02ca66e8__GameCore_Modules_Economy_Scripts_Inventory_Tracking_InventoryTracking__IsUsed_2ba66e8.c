/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Tracking.InventoryTracking$$IsUsed
bool _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, _GameCore_Modules_Economy_Scripts_CurrencyChangeSource_array* excludedSources, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Tracking.InventoryTracking$$IsUsed
   bool _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id,
   _GameCore_Modules_Economy_Scripts_CurrencyChangeSource_array* excludedSources, const MethodInfo*
   method); */

byte _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_28;
  
  if ((bRam000000000646ef78 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081270);
    FUN_028c25b8(PTR_DAT_06081278);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef78 = 1;
  }
  puVar1 = PTR_DAT_06080e48;
  uStack_28 = 0;
  if ((param_3 != 0) && (*(long *)(param_3 + 0x18) != 0)) {
    lVar4 = *(long *)PTR_DAT_06080e48;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if (**(long **)(lVar4 + 0xb8) == 0) goto LAB_02ca67f4;
    uVar5 = System_Collections_Generic_Dictionary_ItemID__InventoryTracking_Usage___TryGetValue_470e648
                      (**(long **)(lVar4 + 0xb8),param_1,param_2,&uStack_28,
                       *(undefined8 *)PTR_DAT_06081278);
    if ((uVar5 & 1) != 0) {
      iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking_Usage__GetTotalUsageAmount_2bada5c
                        (&uStack_28,param_3);
      bVar2 = 0 < iVar3;
      goto LAB_02ca67e0;
    }
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  if (**(long **)(lVar4 + 0xb8) != 0) {
    bVar2 = System_Collections_Generic_Dictionary_ItemID__InventoryTracking_Usage___ContainsKey_470cdd8
                      (**(long **)(lVar4 + 0xb8),param_1,param_2,*(undefined8 *)PTR_DAT_06081270);
LAB_02ca67e0:
    return bVar2 & 1;
  }
LAB_02ca67f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

