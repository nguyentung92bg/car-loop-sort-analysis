/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$CreatePackItems
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreatePackItems (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$CreatePackItems
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreatePackItems
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreatePackItems_2bdd328
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646f0cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_060747b8);
    bRam000000000646f0cb = 1;
  }
  puVar2 = PTR_DAT_060747a8;
  puVar1 = PTR_DAT_060747a0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_060747b8);
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      lVar4 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreateItem_2bdd530
                        (param_1,uStack_28);
      if (lVar4 != 0) {
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__AddPoolObject_2bdd484
                  (param_1);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

