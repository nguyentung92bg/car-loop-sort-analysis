/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInfinityTimeHolderData$$get_VisibleTime
float _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInfinityTimeHolderData__get_VisibleTime (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInfinityTimeHolderData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInfinityTimeHolderData$$get_VisibleTime
   float 
   _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInfinityTimeHolderData__get_VisibleTime
   (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInfinityTimeHolderData_o* __this, const
   MethodInfo* method); */

float _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInfinityTimeHolderData__get_VisibleTime_2bb2834
                (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  undefined1 auVar9 [16];
  
  puVar2 = PTR_DAT_06080dd0;
  if ((bRam000000000646efa2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06081590);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646efa2 = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02cb28d0;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02cb28d0:
  fVar8 = (float)(*(code *)*puVar4)(param_1,puVar4[1]);
  puVar2 = PTR_DAT_06072490;
  if (param_1 != (long *)0x0) {
    lVar5 = *param_1;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06081590 + 0x130);
    if ((bVar1 <= *(byte *)(lVar5 + 0x130)) &&
       (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06081590)) {
      auVar9 = (**(code **)(lVar5 + 0x188))(param_1,*(undefined8 *)(lVar5 + 400));
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba90b8
                        (auVar9._0_8_,auVar9._8_8_,1,0);
      return fVar8 - (float)iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

