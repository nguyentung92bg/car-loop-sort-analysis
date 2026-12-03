/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$SetDailyTransferCount
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__SetDailyTransferCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$SetDailyTransferCount
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__SetDailyTransferCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, int32_t count,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__SetDailyTransferCount_2b380a0
               (long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam000000000646eb42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646eb42 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (*(int *)(param_1 + 0x28) != param_2) {
    *(int *)(param_1 + 0x28) = param_2;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
    if ((lVar2 == 0) ||
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060727d8),
       lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = *(long *)(lVar2 + 0x48);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c38178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))
                (*(undefined8 *)(lVar2 + 0x40),*(undefined4 *)(param_1 + 0x28),
                 *(undefined8 *)(lVar2 + 0x28));
      return;
    }
  }
  return;
}

