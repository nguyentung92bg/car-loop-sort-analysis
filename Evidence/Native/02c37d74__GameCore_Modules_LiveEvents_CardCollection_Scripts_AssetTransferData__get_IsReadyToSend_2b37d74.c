/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_IsReadyToSend
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_IsReadyToSend (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_IsReadyToSend
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_IsReadyToSend
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_IsReadyToSend_2b37d74
               (long param_1)

{
  int iVar1;
  int iVar2;
  
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__CheckDailyTransferLimit_2b37d98
            ();
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit_2b37ecc
                    ();
  return iVar1 < iVar2;
}

