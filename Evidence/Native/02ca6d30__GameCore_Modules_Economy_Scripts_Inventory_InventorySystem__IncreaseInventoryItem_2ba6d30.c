/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IncreaseInventoryItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseInventoryItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t value, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IncreaseInventoryItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseInventoryItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t value, int32_t source,
   bool silent, bool forceIncrease, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IncreaseInventoryItem_2ba6d30
               (ulong param_1,undefined8 param_2,int param_3,undefined4 param_4,ulong param_5,
               ulong param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar2 = PTR_DAT_06072490;
                    /* try { // try from 02ca6d40 to 02da6d53 has its CatchHandler @ 02ca7300 */
  if ((bRam000000000646ef1d & 1) == 0) {
                    /* try { // try from 02ca6d70 to 02da6d73 has its CatchHandler @ 02ca72dc */
                    /* try { // try from 02ca6d78 to 02da6d83 has its CatchHandler @ 02ca72fc */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* try { // try from 02ca6d98 to 02da6e2b has its CatchHandler @ 02ca7324 */
    bRam000000000646ef1d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (param_1,param_2);
    if ((param_6 & 1) == 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar8 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                                 (param_1,param_2);
      if (plVar8 == (long *)0x0) goto LAB_02ca6f60;
      iVar6 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
      if (iVar5 + param_3 <= iVar6) {
        iVar6 = iVar5 + param_3;
      }
      param_3 = iVar6 - iVar5;
      if (param_3 < 1) {
        return;
      }
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar8 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                               (param_1,param_2);
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 02ca6e48 to 02da6e77 has its CatchHandler @ 02ca743c */
      (**(code **)(*plVar8 + 0x198))(plVar8,param_3,param_4,*(undefined8 *)(*plVar8 + 0x1a0));
      _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                (param_1,param_2,0,param_3,param_4);
                    /* try { // try from 02ca6e80 to 02da6e8f has its CatchHandler @ 02ca72e8 */
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
LAB_02ca6f60:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction_2932a70
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_1 & 0xffffffff,(long)param_3,
                 (long)(int)plVar8[4],param_4,0);
                    /* try { // try from 02ca6eac to 02da6eaf has its CatchHandler @ 02ca72c8 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02ca6eb4 to 02da6ebf has its CatchHandler @ 02ca72e0 */
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
      puVar1 = PTR_DAT_06070fe0;
      if ((param_5 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_06080e10;
        puVar2 = PTR_DAT_06072490;
                    /* try { // try from 02ca6ed4 to 02da6f67 has its CatchHandler @ 02ca730c */
        if ((bRam000000000646ef38 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081280,param_2,0);
          FUN_028c25b8(PTR_DAT_06081288);
          FUN_028c25b8(PTR_DAT_06081290);
          FUN_028c25b8(PTR_DAT_06072490);
          FUN_028c25b8(PTR_DAT_06080e10);
          bRam000000000646ef38 = 1;
        }
        uStack_78 = 0;
        uStack_70 = 0;
        uStack_68 = 0;
        System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
                  (&uStack_78,param_1,param_2,0,*(undefined8 *)puVar1);
        lVar9 = *(long *)puVar2;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x28);
        if (lVar9 == 0) {
LAB_02ca76e8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        uVar7 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___TryAdd_466f4b4
                          (lVar9,&uStack_60,param_3,*(undefined8 *)PTR_DAT_06081280);
        if ((uVar7 & 1) == 0) {
          lVar9 = *(long *)puVar2;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar2;
          }
          uVar4 = uStack_70;
          uVar3 = uStack_78;
          lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x28);
          if (lVar9 == 0) goto LAB_02ca76e8;
          uStack_58 = uStack_70;
          uStack_60 = uStack_78;
          iVar5 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                            (lVar9,&uStack_60,*(undefined8 *)PTR_DAT_06081288);
          uStack_58 = uVar4;
          uStack_60 = uVar3;
          System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                    (lVar9,&uStack_60,iVar5 + param_3,*(undefined8 *)PTR_DAT_06081290);
        }
        return;
      }
      lVar9 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar1;
      }
      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x60);
      if (lVar9 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ca6f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar9 + 0x18))
                  (*(undefined8 *)(lVar9 + 0x40),param_1,param_2,*(undefined8 *)(lVar9 + 0x28));
        return;
      }
    }
  }
  return;
}

