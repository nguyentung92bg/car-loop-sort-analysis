/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$CanSendCard
bool _Project_Scripts_Backend_Services_CardCollectionService__CanSendCard (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$CanSendCard
   bool _Project_Scripts_Backend_Services_CardCollectionService__CanSendCard
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_CardCollectionService__CanSendCard_2ca628c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646f82b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646f82b = 1;
  }
  puVar1 = PTR_DAT_060796d8;
  if (param_2 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                      (param_2,0);
    if ((uVar3 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                        (param_2,0);
      if (((uVar3 & 1) == 0) &&
         (uVar3 = _Project_Scripts_Backend_Services_CardCollectionService__IsRequestDisplayable_2ca6178
                            (param_1,param_2), (uVar3 & 1) != 0)) {
        lVar4 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
                          (param_1);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_IsReadyToSend_2b37d74
                          (lVar4,0);
        if ((uVar3 & 1) != 0) {
          uVar5 = *(undefined8 *)(param_2 + 0x58);
          lVar4 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                            (param_1);
          bVar2 = false;
          if ((lVar4 != 0) &&
             (lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                                (lVar4,uVar5,0), bVar2 = false, lVar4 != 0)) {
            bVar2 = 1 < *(int *)(lVar4 + 0x20);
          }
          return bVar2;
        }
      }
    }
  }
  return false;
}

