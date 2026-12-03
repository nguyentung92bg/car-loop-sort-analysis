/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$AddToSelectedCards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__AddToSelectedCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$AddToSelectedCards
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__AddToSelectedCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__AddToSelectedCards_2b372a8
               (long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam000000000646eb34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec08);
    FUN_028c25b8(PTR_DAT_0607ec10);
    FUN_028c25b8(PTR_DAT_0607ec18);
    bRam000000000646eb34 = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_object__int___TryAdd_4745498
                      (*(long *)(param_1 + 0x28),param_2,1,*(undefined8 *)PTR_DAT_0607ec08);
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x28);
      if (lVar3 == 0) goto LAB_02c37370;
      iVar1 = System_Collections_Generic_Dictionary_object__int___get_Item_47438cc
                        (lVar3,param_2,*(undefined8 *)PTR_DAT_0607ec10);
      System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                (lVar3,param_2,iVar1 + 1,*(undefined8 *)PTR_DAT_0607ec18);
    }
    if (param_2 != 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_2 + 0x18) + *(int *)(param_1 + 0x30);
      return;
    }
  }
LAB_02c37370:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

