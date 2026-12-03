/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_RoundIndex
System_Nullable_int__o _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_RoundIndex (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_RoundIndex
   System_Nullable_int__o _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_RoundIndex
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_RoundIndex_296a824(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646dbb0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646dbb0 = 1;
  }
  puVar3 = PTR_DAT_06072928;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar3,0);
  puVar1 = PTR_DAT_0606d978;
  if ((uVar5 & 1) == 0) {
    uStack_18 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar3,0,0);
    uStack_18 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_18,uVar4,*(undefined8 *)puVar1);
  }
  return uStack_18;
}

