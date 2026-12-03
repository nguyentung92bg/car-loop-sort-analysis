/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_DayOfYear
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayOfYear (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$get_DayOfYear
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayOfYear
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayOfYear_2b37f50
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646eb3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646eb3f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
     puVar2 = PTR_DAT_06072e90, puVar1 = PTR_DAT_060711c8, lVar3 != 0)) {
    uVar4 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar3,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uStack_18 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4(uVar4,0)
    ;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    System_DateTime__get_DayOfYear_4e933a0(&uStack_18,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

