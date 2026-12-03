/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$CheckDailyTransferLimit
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__CheckDailyTransferLimit (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$CheckDailyTransferLimit
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__CheckDailyTransferLimit
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__CheckDailyTransferLimit_2b37d98
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646eb41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646eb41 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
     lVar4 != 0)) {
    if (*(char *)(lVar4 + 0x18) != '\0') {
      iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayOfYear_2b37f50
                        ();
      if ((*(char *)(param_1 + 0x20) == '\0') || (iVar2 != *(int *)(param_1 + 0x24))) {
        uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DayOfYear_2b37f50
                          ();
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
        *(undefined8 *)(param_1 + 0x20) = uStack_28;
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__SetDailyTransferCount_2b380a0
                  (param_1,0);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

