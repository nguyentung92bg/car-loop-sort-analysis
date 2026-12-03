/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$get_LocalConfigs
_GameCore_Scripts_SROptions_LocalConfigs_o* _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$get_LocalConfigs
   _GameCore_Scripts_SROptions_LocalConfigs_o*
   _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  if ((bRam000000000646db76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075990);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_06072750);
    bRam000000000646db76 = 1;
  }
  puVar1 = PTR_DAT_06071070;
  plVar6 = (long *)(param_1 + 0x48);
  if (*plVar6 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06072750;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_06072750,0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      lVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar4,*(undefined8 *)PTR_DAT_06075990);
      *plVar6 = lVar5;
      thunk_FUN_028d9024(plVar6,lVar5);
    }
  }
  return *plVar6;
}

