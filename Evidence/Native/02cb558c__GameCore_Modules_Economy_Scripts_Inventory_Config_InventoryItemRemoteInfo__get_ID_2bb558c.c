/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryItemRemoteInfo$$get_ID
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemRemoteInfo__get_ID (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemRemoteInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryItemRemoteInfo$$get_ID
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemRemoteInfo__get_ID
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemRemoteInfo_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemRemoteInfo__get_ID_2bb558c
          (long param_1)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646eefe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e18,0);
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_06080e28);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e30);
    bRam000000000646eefe = 1;
  }
  puVar3 = PTR_DAT_06072770;
  plVar5 = *(long **)(lVar7 + 0x20);
  if (plVar5 == (long *)0x0) {
LAB_02c9dafc:
    uVar10 = *(undefined4 *)(lVar7 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = 0;
  }
  else {
    lVar9 = *plVar5;
    bVar1 = *(byte *)(lVar9 + 0x130);
    bVar2 = *(byte *)(*(long *)PTR_DAT_06080e28 + 0x130);
    if ((bVar1 < bVar2) ||
       (*(long *)(*(long *)(lVar9 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e28)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06080e18 + 0x130);
      if ((bVar1 < bVar2) ||
         (*(long *)(*(long *)(lVar9 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e18)) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06080e20 + 0x130);
        if ((bVar1 < bVar2) ||
           (*(long *)(*(long *)(lVar9 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e20))
        {
          bVar2 = *(byte *)(*(long *)PTR_DAT_06080e30 + 0x130);
          if ((bVar1 < bVar2) ||
             (*(long *)(*(long *)(lVar9 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e30
             )) goto LAB_02c9dafc;
        }
      }
    }
    uVar10 = *(undefined4 *)(lVar7 + 0x10);
    uVar8 = (**(code **)(lVar9 + 0x178))(plVar5,*(undefined8 *)(lVar9 + 0x180));
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
  }
  puVar3 = PTR_DAT_06072770;
  if ((bRam000000000646ef05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e50);
    FUN_028c25b8(PTR_DAT_06080e58);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e60);
    bRam000000000646ef05 = 1;
  }
  puVar4 = PTR_DAT_06080e60;
  lVar7 = *(long *)puVar3;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  lVar7 = **(long **)(lVar7 + 0xb8);
  uStack_60 = 0;
  uStack_58 = 0;
  System_ValueTuple_int__object____ctor_3e02590(&uStack_60,uVar10,uVar8,*(undefined8 *)puVar4);
  if (lVar7 == 0) {
LAB_02c9e36c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___TryGetValue_4667b68
                    (lVar7,uStack_60,uStack_58,&uStack_40,*(undefined8 *)PTR_DAT_06080e58);
  if ((uVar6 & 1) == 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080
              (&uStack_50,uVar10,uVar8,0);
    lVar7 = *(long *)puVar3;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    lVar7 = **(long **)(lVar7 + 0xb8);
    uStack_60 = 0;
    uStack_58 = 0;
    System_ValueTuple_int__object____ctor_3e02590(&uStack_60,uVar10,uVar8,*(undefined8 *)puVar4);
    if (lVar7 == 0) goto LAB_02c9e36c;
    System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___Add_4665fd8
              (lVar7,uStack_60,uStack_58,uStack_50,uStack_48,*(undefined8 *)PTR_DAT_06080e50);
    uStack_40 = uStack_50;
    uStack_38 = uStack_48;
  }
  auVar11._8_8_ = uStack_38;
  auVar11._0_8_ = uStack_40;
  return auVar11;
}

