/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PlayerContentData
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PlayerContentData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, _GameCore_Scripts_Data_PlayerContentData_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PlayerContentData
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PlayerContentData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   _GameCore_Scripts_Data_PlayerContentData_o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PlayerContentData_296c224
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  if ((bRam000000000646f7dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8,0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060755e0);
    FUN_028c25b8(PTR_DAT_06087908);
    bRam000000000646f7dd = 1;
  }
  puVar3 = PTR_DAT_060755e0;
  puVar2 = PTR_DAT_06071070;
  puVar1 = PTR_DAT_06070ee8;
  if (param_2 == 0) {
    return;
  }
  plVar5 = (long *)(*(long *)(*(long *)PTR_DAT_060755e0 + 0xb8) + 0x20);
  *plVar5 = param_2;
  thunk_FUN_028d9024(plVar5,param_2);
  uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06087908;
  uVar9 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar9,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar1,uVar9,0);
  lVar6 = *(long *)(param_2 + 0x20);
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
  uStack_48 = 0;
  if (0 < lVar6) {
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_060751b0;
    auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(lVar6,0);
    uVar9 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    cVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
                      (*(undefined8 *)puVar2,0,0,0);
    if (cVar4 != '\0') {
      uStack_48 = System_Nullable_DateTime___get_Value_37d2ee4
                            (&stack0xffffffffffffffd0,*(undefined8 *)PTR_DAT_06075588);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar7 = System_DateTime__ToUniversalTime_4e94970(&uStack_48,0);
      uVar8 = System_DateTime__op_GreaterThan_4e953dc(uVar7,uVar9,0);
      if ((uVar8 & 1) == 0) {
        return;
      }
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime_2d02640(*(undefined8 *)puVar2,uVar9,0);
    puVar1 = PTR_DAT_06075120;
    uVar7 = **(undefined8 **)(*(long *)PTR_DAT_06075120 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
    if ((uVar8 & 1) != 0) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_UserDataController__TryToSetFirstSessionTime_2953104
                (**(long **)(*(long *)puVar1 + 0xb8),uVar9,0);
    }
  }
  return;
}

