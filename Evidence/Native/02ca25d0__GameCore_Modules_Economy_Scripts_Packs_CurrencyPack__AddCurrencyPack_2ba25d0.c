/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$AddCurrencyPack
void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddCurrencyPack (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* newPack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.CurrencyPack$$AddCurrencyPack
   void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddCurrencyPack
   (_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* newPack, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddCurrencyPack_2ba25d0
               (long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uStack_38;
  
  if ((bRam000000000646eeeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    bRam000000000646eeeb = 1;
  }
  if (param_2 != 0) {
    plVar4 = (long *)(param_1 + 0x18);
    if (*plVar4 == 0) {
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072810);
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar2,*(undefined8 *)PTR_DAT_06072808);
      *plVar4 = lVar2;
      thunk_FUN_028d9024(plVar4,lVar2);
    }
    lVar2 = *(long *)(param_2 + 0x18);
    if ((bRam000000000646eeec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060747a0);
      FUN_028c25b8(PTR_DAT_060747a8);
      FUN_028c25b8(PTR_DAT_060747b0);
      FUN_028c25b8(PTR_DAT_060747b8);
      FUN_028c25b8(PTR_DAT_060778c0);
      bRam000000000646eeec = 1;
    }
    uStack_38 = 0;
    if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x18))) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,lVar2,*(undefined8 *)PTR_DAT_060747b8);
      puVar1 = PTR_DAT_060747a8;
      while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
        _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddInventoryItem_2ba27d4(param_1,0);
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)PTR_DAT_060747a0);
    }
    return;
  }
  return;
}

