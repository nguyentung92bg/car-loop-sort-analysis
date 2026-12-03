/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemAvailabilityHandler$$StartListeningAvailabilityChange
void _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler__StartListeningAvailabilityChange (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemAvailabilityHandler$$StartListeningAvailabilityChange
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler__StartListeningAvailabilityChange
   (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemAvailabilityHandler__StartListeningAvailabilityChange_2bb2974
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646efa3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a78);
    FUN_028c25b8(PTR_DAT_0607a928);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646efa3 = 1;
  }
  puVar5 = PTR_DAT_06072a78;
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x70);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a928) {
        lVar6 = lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138;
        goto LAB_02cb2a50;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607a928,2);
LAB_02cb2a50:
  System_Action_Int32Enum__bool____ctor_37a1f60(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
  lVar6 = System_Delegate__Combine_4ef94a4(uVar11,uVar7,0);
  if (lVar6 == 0) {
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x70);
    *plVar12 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x70);
    *plVar12 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

