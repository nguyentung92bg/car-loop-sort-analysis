/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_UserBadgesData
_Project_Scripts_Data_UserBadgesData_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_UserBadgesData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_UserBadgesData
   _Project_Scripts_Data_UserBadgesData_o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_UserBadgesData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_UserBadgesData_296c854(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar2 = PTR_DAT_060755e0;
  if ((bRam000000000646f7d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060878c0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060755e0);
    FUN_028c25b8(PTR_DAT_060878c8);
    FUN_028c25b8(PTR_DAT_060878d0);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f7d5 = 1;
  }
  puVar1 = PTR_DAT_06071070;
  if (*(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar3 = PTR_DAT_060878d0;
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_060878d0,0);
    if ((uVar4 & 1) == 0) {
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060878c8);
      _Project_Scripts_Data_UserBadgesData___ctor_2c9f274();
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar3,*(undefined8 *)PTR_DAT_0606e300,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      uVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar5,*(undefined8 *)PTR_DAT_060878c0);
    }
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
    *puVar6 = uVar5;
    thunk_FUN_028d9024(puVar6,uVar5);
  }
  return *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
}

