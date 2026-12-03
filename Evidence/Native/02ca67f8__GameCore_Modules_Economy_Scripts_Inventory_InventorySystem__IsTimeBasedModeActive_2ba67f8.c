/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsTimeBasedModeActive
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* data, bool ignoreUsages, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsTimeBasedModeActive
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* data, bool ignoreUsages,
   const MethodInfo* method); */

byte _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba67f8
               (long *param_1,byte param_2)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  
  puVar1 = PTR_DAT_06080dd0;
  if ((bRam000000000646ef2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e40);
    FUN_028c25b8(PTR_DAT_060811d8);
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef2e = 1;
  }
  plVar4 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (plVar4 == (long *)0x0) {
    bVar7 = false;
LAB_02ca68f0:
    bVar3 = bVar7;
    if (param_1 == (long *)0x0) goto LAB_02ca69e4;
  }
  else {
    if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)((long)param_1 + 0x14) == 1) {
      lVar8 = *plVar4;
      lVar6 = *(long *)puVar1;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar6) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_02ca68dc;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar6,2);
LAB_02ca68dc:
      fVar12 = (float)(*(code *)*puVar5)(plVar4,puVar5[1]);
      bVar7 = 0.0 < fVar12;
      goto LAB_02ca68f0;
    }
                    /* try { // try from 02ca68c4 to 02da6987 has its CatchHandler @ 02ca68c4
                       catch() { ... } // from try @ 02ca68c4 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca70d8 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca72b8 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca7394 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca73d8 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca7424 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca7480 with catch @ 02ca68c4
                       catch() { ... } // from try @ 02ca7564 with catch @ 02ca68c4 */
    bVar7 = false;
  }
  lVar6 = *param_1;
  lVar8 = *(long *)PTR_DAT_060811d8;
  bVar3 = bVar7;
  if (((*(byte *)(lVar8 + 0x130) <= *(byte *)(lVar6 + 0x130)) &&
      (bVar2 = *(long *)(*(long *)(lVar6 + 200) + (ulong)*(byte *)(lVar8 + 0x130) * 8 + -8) != lVar8
      , bVar3 = (bVar2 | param_2) & bVar7, !bVar2 && (param_2 & 1) == 0)) && (bVar7 == true)) {
    auVar13 = (**(code **)(lVar6 + 0x188))(param_1,*(undefined8 *)(lVar6 + 400));
    lVar8 = *(long *)PTR_DAT_06080e40;
    lVar6 = *(long *)(lVar8 + 0x38);
    if (lVar6 == 0) {
      FUN_028afdac(lVar8);
      lVar6 = *(long *)(lVar8 + 0x38);
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    /* try { // try from 02ca6988 to 02da698b has its CatchHandler @ 02ca7328 */
      lVar6 = FUN_028afd50();
    }
                    /* try { // try from 02ca6990 to 02da6997 has its CatchHandler @ 02ca7434 */
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
                    /* try { // try from 02ca69a0 to 02da69a3 has its CatchHandler @ 02ca7438 */
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
    }
    uVar11 = **(undefined8 **)(lVar6 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_06080e48 + 0xe0) == 0) {
                    /* try { // try from 02ca69c8 to 02da6a2b has its CatchHandler @ 02ca743c */
      FUN_028c272c(*(long *)PTR_DAT_06080e48);
    }
    bVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
                      (auVar13._0_8_,auVar13._8_8_,uVar11);
    bVar3 = bVar3 ^ 1;
  }
LAB_02ca69e4:
  return bVar3 & 1;
}

