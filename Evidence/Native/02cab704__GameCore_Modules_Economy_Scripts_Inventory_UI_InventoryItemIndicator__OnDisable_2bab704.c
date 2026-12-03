/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$OnDisable
void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnDisable (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.InventoryItemIndicator$$OnDisable
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnDisable
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__OnDisable_2bab704
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607d688;
  if ((bRam000000000646ef65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d688);
    bRam000000000646ef65 = 1;
  }
  param_1[7] = 0;
  thunk_FUN_028d9024(param_1 + 7,0);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
        goto LAB_02cab798;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,6);
LAB_02cab798:
                    /* try { // try from 02cab798 to 02dab79f has its CatchHandler @ 02cab7fc */
                    /* WARNING: Could not recover jumptable at 0x02cab7a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

