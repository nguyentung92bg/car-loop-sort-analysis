/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsTimeBasedModeActive
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, bool ignoreUsages, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsTimeBasedModeActive
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, bool ignoreUsages, const
   MethodInfo* method); */

byte _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba8790
               (undefined8 param_1,undefined8 param_2,byte param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e40);
    FUN_028c25b8(PTR_DAT_060811d8);
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef2d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar5 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                             (param_1,param_2);
  puVar2 = PTR_DAT_060811d8;
  puVar1 = PTR_DAT_06080dd0;
  if (plVar5 == (long *)0x0) {
    bVar4 = 0;
  }
  else {
    plVar6 = (long *)thunk_FUN_0287a254(plVar5,*(undefined8 *)PTR_DAT_06080dd0);
    if ((plVar6 == (long *)0x0) || (*(int *)((long)plVar5 + 0x14) != 1)) {
      bVar8 = false;
    }
    else {
      lVar9 = *plVar6;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
            goto LAB_02ca88b0;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,2);
LAB_02ca88b0:
      fVar14 = (float)(*(code *)*puVar7)(plVar6,puVar7[1]);
      bVar8 = 0.0 < fVar14;
    }
    lVar9 = *plVar5;
    lVar12 = *(long *)puVar2;
    bVar4 = bVar8;
    if (((*(byte *)(lVar12 + 0x130) <= *(byte *)(lVar9 + 0x130)) &&
        (bVar3 = *(long *)(*(long *)(lVar9 + 200) + (ulong)*(byte *)(lVar12 + 0x130) * 8 + -8) !=
                 lVar12, bVar4 = (bVar3 | param_3) & bVar8, !bVar3 && (param_3 & 1) == 0)) &&
       (bVar8 == true)) {
      auVar15 = (**(code **)(lVar9 + 0x188))(plVar5,*(undefined8 *)(lVar9 + 400));
      lVar12 = *(long *)PTR_DAT_06080e40;
      lVar9 = *(long *)(lVar12 + 0x38);
      if (lVar9 == 0) {
        FUN_028afdac(lVar12);
        lVar9 = *(long *)(lVar12 + 0x38);
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50();
      }
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50();
      }
      uVar13 = **(undefined8 **)(lVar9 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_06080e48 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06080e48);
      }
      bVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
                        (auVar15._0_8_,auVar15._8_8_,uVar13);
      bVar4 = bVar4 ^ 1;
    }
  }
  return bVar4 & 1;
}

