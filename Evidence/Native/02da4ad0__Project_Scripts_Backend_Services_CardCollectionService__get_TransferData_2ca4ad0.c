/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_TransferData
_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_TransferData
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o*
   _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
          (undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646f819 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    bRam000000000646f819 = 1;
  }
  lVar1 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                    (param_1);
  uVar2 = 0;
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x20) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x78);
    }
  }
  return uVar2;
}

