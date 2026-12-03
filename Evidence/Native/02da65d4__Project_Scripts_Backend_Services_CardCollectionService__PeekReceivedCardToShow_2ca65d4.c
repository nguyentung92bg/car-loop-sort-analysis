/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$PeekReceivedCardToShow
_GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o* _Project_Scripts_Backend_Services_CardCollectionService__PeekReceivedCardToShow (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$PeekReceivedCardToShow
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_ReceivedCardInfo_o*
   _Project_Scripts_Backend_Services_CardCollectionService__PeekReceivedCardToShow
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_CardCollectionService__PeekReceivedCardToShow_2ca65d4
          (undefined8 param_1)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam000000000646f831 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087cb0);
    bRam000000000646f831 = 1;
  }
  uVar1 = _Project_Scripts_Backend_Services_CardCollectionService__get_HasReceivedCardsToShow_2ca4c50
                    (param_1);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  lVar2 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0(param_1)
  ;
  if ((lVar2 == 0) || (lVar2 = *(long *)(lVar2 + 0x38), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_06087cb0);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) != 0) {
      return *(undefined8 *)(lVar2 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

