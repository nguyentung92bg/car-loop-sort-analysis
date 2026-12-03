/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInventoryItemTimer
int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInventoryItemTimer
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

int _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
              (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dStack_28;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef30 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ItemDataExists_2ba61a0
                    (param_1,param_2);
  puVar2 = PTR_DAT_06080dd0;
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (param_1,param_2);
  plVar6 = (long *)thunk_FUN_0287a254(uVar5,*(undefined8 *)puVar2);
  if (plVar6 == (long *)0x0) {
    return 0;
  }
  lVar9 = *plVar6;
  lVar8 = *(long *)puVar2;
  uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar4 != 0) {
    piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar8) {
        puVar7 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02ca1bf0;
      }
      uVar4 = uVar4 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar4 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar8,0);
LAB_02ca1bf0:
  fVar11 = (float)(*(code *)*puVar7)(plVar6,puVar7[1]);
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar13 = (double)fVar11;
  dVar12 = (double)FUN_05c86cb0(dVar13,&dStack_28);
  if (0.0 <= fVar11) {
    if (dVar12 != 0.5) {
      dStack_28 = (double)(long)(dVar13 + 0.5);
      goto LAB_02ca1ca4;
    }
    dVar12 = 1.0;
  }
  else {
    if (dVar12 != -0.5) {
      dStack_28 = (double)(long)(dVar13 + -0.5);
      goto LAB_02ca1ca4;
    }
    dVar12 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar12;
  }
LAB_02ca1ca4:
  iVar3 = -0x80000000;
  if (dStack_28 != INFINITY) {
    iVar3 = (int)dStack_28;
  }
  return iVar3;
}

