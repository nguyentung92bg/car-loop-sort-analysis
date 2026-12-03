/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$SortByPriority
void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__SortByPriority (System_Collections_Generic_List_InventoryItem__o* items, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$SortByPriority
   void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__SortByPriority
   (System_Collections_Generic_List_InventoryItem__o* items, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__SortByPriority_2ba2f10
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_060810b0;
  if ((bRam000000000646eef6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060810b8);
    FUN_028c25b8(PTR_DAT_060810c0);
    FUN_028c25b8(PTR_DAT_060810c8);
    FUN_028c25b8(PTR_DAT_060810b0);
    bRam000000000646eef6 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060810b8);
    System_Comparison_object____ctor_459da58(lVar6,uVar7,*(undefined8 *)PTR_DAT_060810c8,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (param_1 != 0) {
    lVar3 = *(long *)PTR_DAT_060810c0;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if (1 < iVar1) {
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      lVar5 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x1c8);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
                (uVar7,0,iVar1,lVar6,
                 *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x1c0));
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

