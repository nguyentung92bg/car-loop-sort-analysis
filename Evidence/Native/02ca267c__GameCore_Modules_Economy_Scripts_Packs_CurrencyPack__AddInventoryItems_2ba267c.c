/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$AddInventoryItems
void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItems (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this, System_Collections_Generic_List_InventoryItem__o* newItems, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$AddInventoryItems
   void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItems
   (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this,
   System_Collections_Generic_List_InventoryItem__o* newItems, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItems_2ba267c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646eeec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_060778c0);
    bRam000000000646eeec = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,param_2,*(undefined8 *)PTR_DAT_060747b8);
    puVar1 = PTR_DAT_060747a8;
    while (uVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
      _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem_2ba27d4
                (param_1,uStack_28);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_060747a0);
  }
  return;
}

