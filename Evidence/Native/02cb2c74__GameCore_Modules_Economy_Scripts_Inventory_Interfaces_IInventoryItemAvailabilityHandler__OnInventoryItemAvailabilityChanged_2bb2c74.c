/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemAvailabilityHandler$$OnInventoryItemAvailabilityChanged
void _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler__OnInventoryItemAvailabilityChanged (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler_o* __this, int32_t type, bool isAvailable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemAvailabilityHandler$$OnInventoryItemAvailabilityChanged
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler__OnInventoryItemAvailabilityChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler_o*
   __this, int32_t type, bool isAvailable, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler__OnInventoryItemAvailabilityChanged_2bb2c74
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607a928;
  if ((bRam000000000646efa5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a928);
    bRam000000000646efa5 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_02cb2cf8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02cb2cf8:
                    /* WARNING: Could not recover jumptable at 0x02cb2d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

