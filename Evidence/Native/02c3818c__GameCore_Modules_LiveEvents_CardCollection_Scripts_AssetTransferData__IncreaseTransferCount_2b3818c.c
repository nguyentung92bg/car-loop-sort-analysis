/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$IncreaseTransferCount
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__IncreaseTransferCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$IncreaseTransferCount
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__IncreaseTransferCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__IncreaseTransferCount_2b3818c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__CheckDailyTransferLimit_2b37d98
            ();
  iVar1 = *(int *)(param_1 + 0x28) + 1;
  if ((bRam000000000646eb42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646eb42 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  if (*(int *)(param_1 + 0x28) != iVar1) {
    *(int *)(param_1 + 0x28) = iVar1;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x48);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_060727d8),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *(long *)(lVar3 + 0x48);
    if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c38178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x18))
                (*(undefined8 *)(lVar3 + 0x40),*(undefined4 *)(param_1 + 0x28),
                 *(undefined8 *)(lVar3 + 0x28));
      return;
    }
  }
  return;
}

