/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$RemoveFromSelectedCards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__RemoveFromSelectedCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$RemoveFromSelectedCards
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__RemoveFromSelectedCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* card, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__RemoveFromSelectedCards_2b37374
               (long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646eb35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec20);
    FUN_028c25b8(PTR_DAT_0607ec28);
    FUN_028c25b8(PTR_DAT_0607ec10);
    FUN_028c25b8(PTR_DAT_0607ec18);
    bRam000000000646eb35 = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_object__int___ContainsKey_4743b40
                      (*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_0607ec20);
    puVar1 = PTR_DAT_0607ec10;
    if ((uVar3 & 1) == 0) {
      return;
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      iVar2 = System_Collections_Generic_Dictionary_object__int___get_Item_47438cc
                        (lVar4,param_2,*(undefined8 *)PTR_DAT_0607ec10);
                    /* try { // try from 02c3741c to 02d37487 has its CatchHandler @ 02c3741c
                       catch() { ... } // from try @ 02c3741c with catch @ 02c3741c
                       catch() { ... } // from try @ 02c374a8 with catch @ 02c3741c
                       catch() { ... } // from try @ 02c37560 with catch @ 02c3741c
                       catch() { ... } // from try @ 02c375a8 with catch @ 02c3741c
                       catch() { ... } // from try @ 02c3768c with catch @ 02c3741c */
      System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                (lVar4,param_2,iVar2 + -1,*(undefined8 *)PTR_DAT_0607ec18);
      if (*(long *)(param_1 + 0x28) != 0) {
        iVar2 = System_Collections_Generic_Dictionary_object__int___get_Item_47438cc
                          (*(long *)(param_1 + 0x28),param_2,*(undefined8 *)puVar1);
        if (iVar2 == 0) {
          if (*(long *)(param_1 + 0x28) == 0) goto LAB_02c37480;
          System_Collections_Generic_Dictionary_object__int___Remove_4744df8
                    (*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_0607ec28);
        }
        if (param_2 != 0) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - *(int *)(param_2 + 0x18);
          return;
        }
      }
    }
  }
LAB_02c37480:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

