/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_DailySendLimit
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_DailySendLimit
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit_2b37ecc
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646eb40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eb40 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                          (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06072778),
       lVar2 != 0)) &&
      (lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                         (), lVar2 != 0)) && (*(long *)(lVar2 + 0x20) != 0)) {
    return *(undefined4 *)(*(long *)(lVar2 + 0x20) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

