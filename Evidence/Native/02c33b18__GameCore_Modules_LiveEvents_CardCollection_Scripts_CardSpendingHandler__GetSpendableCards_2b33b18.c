/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$GetSpendableCards
System_Collections_Generic_Dictionary_Card__int__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__GetSpendableCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, System_Collections_Generic_List_Set__o* sets, int32_t targetAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$GetSpendableCards
   System_Collections_Generic_Dictionary_Card__int__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__GetSpendableCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this,
   System_Collections_Generic_List_Set__o* sets, int32_t targetAmount, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__GetSpendableCards_2b33b18
          (long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__InitializeDictionaries_2b360d0
            ();
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__SpendLowestRarities_2b366d8
            (param_1,param_3);
  if (*(int *)(param_1 + 0x30) < param_3) {
    iVar1 = param_3 - *(int *)(param_1 + 0x30);
    uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToReplaceWithHigherPriority_2b3695c
                      (param_1,iVar1);
    if (((uVar2 & 1) == 0) &&
       (uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__TryToUseSpareCards_2b36dbc
                          (param_1,iVar1), (uVar2 & 1) == 0)) {
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__CloseTheMissingGap_2b37070
                (param_1,param_3);
    }
  }
  return *(undefined8 *)(param_1 + 0x28);
}

