/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.Interfaces.IInventoryListener$$get_VisibleAmount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener__get_VisibleAmount (_GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.UI.Interfaces.IInventoryListener$$get_VisibleAmount
   int32_t
   _GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener__get_VisibleAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_Economy_Scripts_Inventory_UI_Interfaces_IInventoryListener__get_VisibleAmount_2bad434
              (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  
  puVar2 = PTR_DAT_0607d688;
  if ((bRam000000000646ef74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d688);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef74 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  lVar7 = *param_1;
  lVar6 = *(long *)puVar2;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02cad4cc;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar6,0);
LAB_02cad4cc:
  auVar10 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba90b8
                    (auVar10._0_8_,auVar10._8_8_,0);
  lVar7 = *param_1;
  lVar6 = *(long *)puVar2;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02cad550;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar6,0);
LAB_02cad550:
  (*(code *)*puVar5)(param_1,puVar5[1]);
  iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    ();
  return iVar4 - iVar3;
}

