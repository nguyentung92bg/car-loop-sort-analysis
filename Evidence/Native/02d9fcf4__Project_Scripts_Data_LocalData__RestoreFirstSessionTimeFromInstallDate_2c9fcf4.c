/* IL2CPP: _Project.Scripts.Data.LocalData$$RestoreFirstSessionTimeFromInstallDate
void _Project_Scripts_Data_LocalData__RestoreFirstSessionTimeFromInstallDate (int64_t installDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$RestoreFirstSessionTimeFromInstallDate
   void _Project_Scripts_Data_LocalData__RestoreFirstSessionTimeFromInstallDate (int64_t
   installDate, const MethodInfo* method); */

void _Project_Scripts_Data_LocalData__RestoreFirstSessionTimeFromInstallDate_2c9fcf4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  if ((bRam000000000646f7de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075120);
    FUN_028c25b8(PTR_DAT_060751b0);
    bRam000000000646f7de = 1;
  }
  puVar1 = PTR_DAT_06071070;
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  uStack_48 = 0;
  if (0 < param_1) {
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_060751b0;
    auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(param_1,0);
    uVar3 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    auStack_30 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
                           (*(undefined8 *)puVar2,0,0,0);
    if ((auStack_30._0_8_ & 0xff) != 0) {
      uStack_48 = System_Nullable_DateTime___get_Value_37d2ee4
                            (auStack_30,*(undefined8 *)PTR_DAT_06075588);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar4 = System_DateTime__ToUniversalTime_4e94970(&uStack_48,0);
      uVar5 = System_DateTime__op_GreaterThan_4e953dc(uVar4,uVar3,0);
      if ((uVar5 & 1) == 0) {
        return;
      }
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime_2d02640(*(undefined8 *)puVar2,uVar3,0);
    puVar1 = PTR_DAT_06075120;
    uVar4 = **(undefined8 **)(*(long *)PTR_DAT_06075120 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar5 & 1) != 0) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_UserDataController__TryToSetFirstSessionTime_2953104
                (**(long **)(*(long *)puVar1 + 0xb8),uVar3,0);
    }
  }
  return;
}

