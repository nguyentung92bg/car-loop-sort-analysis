/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$get_Dictionary
System_Collections_Generic_Dictionary_ItemID__InventoryItemData__o* _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$get_Dictionary
   System_Collections_Generic_Dictionary_ItemID__InventoryItemData__o*
   _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary_2bb34a8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
                    /* try { // try from 02cb34b4 to 02db3567 has its CatchHandler @ 02cb3ab4 */
  if ((bRam000000000646efad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060815a8);
    FUN_028c25b8(PTR_DAT_060815b0);
    FUN_028c25b8(PTR_DAT_060815b8);
    FUN_028c25b8(PTR_DAT_060724b0);
    FUN_028c25b8(PTR_DAT_06072470);
    FUN_028c25b8(PTR_DAT_06072478);
    FUN_028c25b8(PTR_DAT_06072498);
    bRam000000000646efad = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  plVar6 = (long *)(param_1 + 0x28);
  if (*plVar6 == 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060815b8);
    System_Collections_Generic_Dictionary_ItemID__object____ctor_47085a4
              (uVar4,*(undefined8 *)PTR_DAT_060815b0);
    *(undefined8 *)(param_1 + 0x28) = uVar4;
    thunk_FUN_028d9024(plVar6,uVar4);
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02cb3574 to 02db3613 has its CatchHandler @ 02cb3ac8 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06072498);
    puVar2 = PTR_DAT_060815a8;
    puVar1 = PTR_DAT_06072470;
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar1), plVar3 = plStack_38,
          (uVar5 & 1) != 0) {
      if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *plVar6;
      auVar8 = (**(code **)(*plStack_38 + 0x188))(plStack_38,*(undefined8 *)(*plStack_38 + 400));
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Dictionary_ItemID__object___Add_47093b4
                (lVar7,auVar8._0_8_,auVar8._8_8_,plVar3,*(undefined8 *)puVar2);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_060724b0);
  }
                    /* try { // try from 02cb3614 to 02db362b has its CatchHandler @ 02cb3ac0 */
  return *plVar6;
}

