/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_HasReceivedCardsToShow
bool _Project_Scripts_Backend_Services_CardCollectionService__get_HasReceivedCardsToShow (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_HasReceivedCardsToShow
   bool _Project_Scripts_Backend_Services_CardCollectionService__get_HasReceivedCardsToShow
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

ulong _Project_Scripts_Backend_Services_CardCollectionService__get_HasReceivedCardsToShow_2ca4c50
                (undefined8 param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam000000000646f81b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087c20);
    bRam000000000646f81b = 1;
  }
  plVar1 = (long *)_Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                             (param_1);
  uVar2 = 0;
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x198))(plVar1,*(undefined8 *)(*plVar1 + 0x1a0));
    if ((int)uVar2 != 0) {
      uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsHidden_2b2e358
                        (plVar1,0);
      if ((uVar2 & 1) == 0) {
        lVar3 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
                          (param_1);
        uVar2 = 0;
        if (lVar3 != 0) {
          if (*(long *)(lVar3 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = (ulong)(0 < *(int *)(*(long *)(lVar3 + 0x38) + 0x18));
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

