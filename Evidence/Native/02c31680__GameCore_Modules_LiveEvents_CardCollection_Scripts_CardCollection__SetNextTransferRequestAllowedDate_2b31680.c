/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SetNextTransferRequestAllowedDate
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetNextTransferRequestAllowedDate (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_Nullable_DateTime__o date, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SetNextTransferRequestAllowedDate
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetNextTransferRequestAllowedDate
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this,
   System_Nullable_DateTime__o date, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetNextTransferRequestAllowedDate_2b31680
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646eb0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    bRam000000000646eb0e = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 != 0) {
    if ((param_1[4] == 0) || (lVar2 = *(long *)(param_1[4] + 0x78), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar2 + 0x10) = param_2;
    *(undefined8 *)(lVar2 + 0x18) = param_3;
  }
  return;
}

