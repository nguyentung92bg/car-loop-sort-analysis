/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_DayTransferLimitRatio
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayTransferLimitRatio (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_DayTransferLimitRatio
   float 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayTransferLimitRatio
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

float _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayTransferLimitRatio_2b38078
                (long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit_2b37ecc
                    ();
  return (float)iVar2 / (float)iVar1;
}

