/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.Interfaces.IInventoryListener$$Register
void _GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener__Register (_GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.Interfaces.IInventoryListener$$Register
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener__Register
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener__Register_2bad578
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646ef75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a40);
    FUN_028c25b8(PTR_DAT_0607d688);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef75 = 1;
  }
  puVar2 = PTR_DAT_06072a40;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x60);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607d688;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607d688) {
        lVar4 = lVar4 + (long)(*piVar9 + 3) * 0x10 + 0x138;
        goto LAB_02cad658;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  lVar4 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607d688,3);
LAB_02cad658:
  System_Action_ItemID____ctor_3688864(uVar5,param_1,*(undefined8 *)(lVar4 + 8),0);
  lVar4 = System_Delegate__Combine_4ef94a4(uVar10,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar11 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
    *plVar11 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  thunk_FUN_028d9024(plVar11,lVar6);
  lVar6 = *param_1;
  lVar4 = *(long *)puVar3;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar4) {
        puVar7 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02cad720;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar4,0);
LAB_02cad720:
  auVar12 = (*(code *)*puVar7)(param_1,puVar7[1]);
  lVar6 = *param_1;
  lVar4 = *(long *)puVar3;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar4) {
        puVar7 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
        goto LAB_02cad788;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar4,3);
LAB_02cad788:
                    /* WARNING: Could not recover jumptable at 0x02cad7a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,auVar12._0_8_,auVar12._8_8_,puVar7[1]);
  return;
}

