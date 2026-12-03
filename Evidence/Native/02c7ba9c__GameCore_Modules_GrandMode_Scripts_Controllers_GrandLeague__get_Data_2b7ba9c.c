/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_Data
_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_Data
   _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o*
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam000000000646ede6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060801e8);
    FUN_028c25b8(PTR_DAT_060801f0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075d20);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646ede6 = 1;
  }
  puVar1 = PTR_DAT_06071070;
  plVar7 = (long *)(param_1 + 0x38);
  if (*plVar7 == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06075d20;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_06075d20,0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
      uVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_DataConverters_2b84f90
                        ();
      uVar5 = System_Linq_Enumerable__ToArray_object__3139f4c(uVar5,*(undefined8 *)PTR_DAT_060801e8)
      ;
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                        (uVar4,uVar5,*(undefined8 *)PTR_DAT_060801f0);
      *plVar7 = lVar6;
      thunk_FUN_028d9024(plVar7,lVar6);
    }
  }
  return *plVar7;
}

