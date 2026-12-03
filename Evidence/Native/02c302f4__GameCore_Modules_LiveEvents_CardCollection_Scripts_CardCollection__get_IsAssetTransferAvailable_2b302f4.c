/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsAssetTransferAvailable
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsAssetTransferAvailable
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable_2b302f4
               (long *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
                    /* try { // try from 02c302fc to 02d3039b has its CatchHandler @ 02c30e14 */
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar2 == 2) &&
     (iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                        (param_1), iVar2 != 2)) {
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                      (param_1);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(char *)(lVar3 + 0x1c) != '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

