/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemAmount
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t value, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemAmount
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   value, int32_t source, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
               (undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646ef25 & 1) == 0) {
                    /* try { // try from 02c9cfe0 to 02d9cfe7 has its CatchHandler @ 02c9d250 */
                    /* try { // try from 02c9cfe8 to 02d9cfef has its CatchHandler @ 02c9d24c */
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* try { // try from 02c9d008 to 02d9d027 has its CatchHandler @ 02c9d26c */
    bRam000000000646ef25 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (param_1,param_2);
                    /* try { // try from 02c9d028 to 02d9d08b has its CatchHandler @ 02c9d284 */
  if (lVar4 != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                      (param_1,param_2);
    if ((uVar5 & 1) != 0) {
      iVar1 = *(int *)(lVar4 + 0x20);
      if (param_3 == 1) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                          (param_1,param_2);
        puVar3 = PTR_DAT_06080dd0;
                    /* try { // try from 02c9d0b0 to 02d9d0b7 has its CatchHandler @ 02c9d23c */
        plVar7 = (long *)thunk_FUN_0287a254(uVar6,*(undefined8 *)PTR_DAT_06080dd0);
        if (plVar7 != (long *)0x0) {
          if (0 < param_4) {
                    /* try { // try from 02c9d0d0 to 02d9d0d3 has its CatchHandler @ 02c9d224 */
                    /* try { // try from 02c9d0d4 to 02d9d0ef has its CatchHandler @ 02c9d27c */
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba860c
                      (param_1,param_2,1);
          }
          lVar4 = *plVar7;
                    /* try { // try from 02c9d0f0 to 02d9d1a7 has its CatchHandler @ 02c9cb80 */
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
                puVar8 = (undefined8 *)(lVar4 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                goto LAB_02c9d140;
              }
              uVar5 = uVar5 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar5 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,1);
LAB_02c9d140:
          (*(code *)*puVar8)((float)param_4,plVar7,puVar8[1]);
        }
      }
      else if (param_3 == 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                          (param_1,param_2);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c9d1f0 to 02d9d1f3 has its CatchHandler @ 02c9d280 */
          FUN_028c284c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__SetItemAmount_2bb3e70
                  (lVar4,param_4,0);
                    /* try { // try from 02c9d08c to 02d9d093 has its CatchHandler @ 02c9d244 */
      }
      _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                (param_1,param_2,param_3,param_4 - iVar1,param_5);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
      puVar2 = PTR_DAT_06070fe0;
      lVar4 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x60);
      if (lVar4 != 0) {
                    /* try { // try from 02c9d1a8 to 02d9d1af has its CatchHandler @ 02c9d21c */
                    /* try { // try from 02c9d1c0 to 02d9d1cb has its CatchHandler @ 02c9d218 */
                    /* WARNING: Could not recover jumptable at 0x02c9d1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 0x18))
                  (*(undefined8 *)(lVar4 + 0x40),param_1,param_2,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
    }
  }
                    /* try { // try from 02c9d1e4 to 02d9d1e7 has its CatchHandler @ 02c9d258 */
                    /* try { // try from 02c9d1e8 to 02d9d1eb has its CatchHandler @ 02c9d274 */
                    /* try { // try from 02c9d1ec to 02d9d1ef has its CatchHandler @ 02c9d270 */
  return;
}

