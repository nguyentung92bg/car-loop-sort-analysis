/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ReleaseSilentItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ReleaseSilentItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   amount, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem_2ba8c90
               (undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06080e10;
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646ef3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812b8);
    FUN_028c25b8(PTR_DAT_06081288);
    FUN_028c25b8(PTR_DAT_06081290);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef3a = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,param_1,param_2,param_3,*(undefined8 *)puVar1);
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
  if (lVar7 != 0) {
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    uVar8 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___ContainsKey_466d7fc
                      (lVar7,&uStack_60,*(undefined8 *)PTR_DAT_060812b8);
    if ((uVar8 & 1) != 0) {
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar5 = uStack_68;
      uVar4 = uStack_70;
      uVar3 = uStack_78;
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
      if (lVar7 == 0) goto LAB_02ca8fa0;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      iVar6 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                        (lVar7,&uStack_60,*(undefined8 *)PTR_DAT_06081288);
      uStack_58 = uVar4;
      uStack_60 = uVar3;
      uStack_50 = uVar5;
      System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                (lVar7,&uStack_60,iVar6 - param_4,*(undefined8 *)PTR_DAT_06081290);
      puVar1 = PTR_DAT_06070fe0;
      if (param_3 == 0) {
        lVar7 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar1;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x60);
        if (lVar7 != 0) {
          (**(code **)(lVar7 + 0x18))
                    (*(undefined8 *)(lVar7 + 0x40),param_1,param_2,*(undefined8 *)(lVar7 + 0x28));
        }
      }
      else if (param_3 == 1) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                          (param_1,param_2);
        puVar1 = PTR_DAT_06070fe0;
        if (lVar7 == 0) goto LAB_02ca8fa0;
        if (*(int *)(lVar7 + 0x14) == 0) {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba860c
                    (param_1,param_2,1);
        }
        else {
          lVar7 = *(long *)PTR_DAT_06070fe0;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar1;
          }
          lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x50);
          if (lVar7 != 0) {
            (**(code **)(lVar7 + 0x18))
                      (*(undefined8 *)(lVar7 + 0x40),param_1,param_2,*(undefined8 *)(lVar7 + 0x28));
          }
        }
        puVar1 = PTR_DAT_06070fe0;
        lVar7 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar1;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x58);
        if (lVar7 != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                            (param_1,param_2);
          (**(code **)(lVar7 + 0x18))
                    ((float)iVar6,*(undefined8 *)(lVar7 + 0x40),param_1,param_2,
                     *(undefined8 *)(lVar7 + 0x28));
        }
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
                (param_1,param_2);
    }
    return;
  }
LAB_02ca8fa0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

