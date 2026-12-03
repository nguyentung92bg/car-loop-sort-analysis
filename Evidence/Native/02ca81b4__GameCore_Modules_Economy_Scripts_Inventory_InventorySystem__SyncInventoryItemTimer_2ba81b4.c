/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SyncInventoryItemTimer
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* itemData, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SyncInventoryItemTimer
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* itemData, float seconds,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer_2ba81b4
               (float param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  
                    /* try { // try from 02ca81c4 to 02da81db has its CatchHandler @ 02ca82b8 */
  if ((bRam000000000646ef21 & 1) == 0) {
                    /* try { // try from 02ca81dc to 02da82a7 has its CatchHandler @ 02ca7c84 */
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef21 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar11 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (auVar11._0_8_,auVar11._8_8_);
  puVar2 = PTR_DAT_06080dd0;
  if (((uVar3 & 1) != 0) &&
     (plVar4 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)PTR_DAT_06080dd0),
     plVar4 != (long *)0x0)) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba67f8
                      (param_2,1);
    if ((uVar3 & 1) != 0) {
      lVar6 = *plVar4;
      uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar3 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 02ca82bc with catch @ 02ca82c8 */
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02ca82d0;
          }
                    /* try { // try from 02ca82a8 to 02da82b7 has its CatchHandler @ 02ca82b8 */
          uVar3 = uVar3 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
                    /* catch() { ... } // from try @ 02ca81c4 with catch @ 02ca82b8
                       catch() { ... } // from try @ 02ca82a8 with catch @ 02ca82b8 */
                    /* try { // try from 02ca82bc to 02da82bf has its CatchHandler @ 02ca82c8 */
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
                    /* try { // try from 02ca82c0 to 02da82cb has its CatchHandler @ 02ca7c84 */
LAB_02ca82d0:
      fVar9 = (float)(*(code *)*puVar5)(plVar4,puVar5[1]);
      lVar6 = *plVar4;
      uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar3 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_02ca8330;
          }
          uVar3 = uVar3 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,2);
LAB_02ca8330:
      fVar10 = (float)(*(code *)*puVar5)(plVar4,puVar5[1]);
      lVar6 = *plVar4;
      if (fVar10 <= param_1) {
        param_1 = fVar10;
      }
      uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar3 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
            goto LAB_02ca8398;
          }
          uVar3 = uVar3 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,1);
LAB_02ca8398:
      (*(code *)*puVar5)(fVar9 - param_1,plVar4,puVar5[1]);
      lVar6 = *plVar4;
      uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar3 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_02ca83f8;
          }
          uVar3 = uVar3 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,2);
LAB_02ca83f8:
      fVar9 = (float)(*(code *)*puVar5)(plVar4,puVar5[1]);
      if (fVar9 == 0.0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba78e8
                  (param_2,0,0);
      }
      puVar1 = PTR_DAT_06070fe0;
      lVar6 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x58);
      if (lVar6 != 0) {
        auVar11 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
        lVar7 = *plVar4;
        uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar3 != 0) {
          piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02ca84d0;
            }
            uVar3 = uVar3 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar3 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
LAB_02ca84d0:
        (*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* WARNING: Could not recover jumptable at 0x02ca8500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),auVar11._0_8_,auVar11._8_8_,
                   *(undefined8 *)(lVar6 + 0x28));
        return;
      }
    }
  }
  return;
}

