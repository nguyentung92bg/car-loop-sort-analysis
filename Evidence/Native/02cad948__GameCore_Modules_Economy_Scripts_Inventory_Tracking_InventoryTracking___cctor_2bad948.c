/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Tracking.InventoryTracking$$.cctor
void _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Tracking.InventoryTracking$$.cctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking___cctor (const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking___cctor_2bad948(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  
  puVar6 = PTR_DAT_060813c0;
  puVar5 = PTR_DAT_060813b8;
  puVar4 = PTR_DAT_060813b0;
  puVar3 = PTR_DAT_060813a8;
  puVar2 = PTR_DAT_06080e48;
  puVar1 = PTR_DAT_0606f998;
  if ((bRam000000000646ef77 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060813b0);
    FUN_028c25b8(PTR_DAT_060813a8);
    FUN_028c25b8(PTR_DAT_060813c0);
    FUN_028c25b8(PTR_DAT_06080e48);
    FUN_028c25b8(PTR_DAT_0606f998);
    FUN_028c25b8(PTR_DAT_060813b8);
    bRam000000000646ef77 = 1;
  }
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_ItemID__InventoryTracking_Usage____ctor_470bdbc
            (uVar8,*(undefined8 *)puVar4);
  **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar8;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar2 + 0xb8),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  UnityEngine_Events_UnityAction_Scene__Scene____ctor_3c2a0d8(uVar8,0,*(undefined8 *)puVar6,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606f998;
  if ((bRam00000000064811d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f998,0);
    FUN_028c25b8(PTR_DAT_060813b8);
    bRam00000000064811d8 = 1;
  }
  lVar9 = *(long *)puVar1;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_060813b8;
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x18);
  do {
    lVar10 = System_Delegate__Combine_4ef94a4(lVar9,uVar8,0);
    if (lVar10 == 0) {
      lVar11 = 0;
    }
    else {
      uVar12 = *(undefined8 *)puVar2;
      lVar11 = thunk_FUN_0287a254(lVar10,uVar12);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar10,uVar12);
      }
    }
    lVar10 = *(long *)puVar1;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar1;
    }
    lVar10 = FUN_02885d00(*(long *)(lVar10 + 0xb8) + 0x18,lVar11,lVar9);
    bVar7 = lVar9 != lVar10;
    lVar9 = lVar10;
  } while (bVar7);
  return;
}

