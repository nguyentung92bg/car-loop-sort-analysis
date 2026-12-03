/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_Config
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig_o* _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_Config
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig_o*
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646ede3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060801e8);
    FUN_028c25b8(PTR_DAT_06080498);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060804a0);
    bRam000000000646ede3 = 1;
  }
  puVar1 = PTR_DAT_06071038;
  plVar5 = (long *)(param_1 + 0x28);
  if (*plVar5 == 0) {
    uVar6 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
    if ((uVar2 & 1) != 0) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar3 == 0) {
LAB_02c84f8c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                        (lVar3,0);
      if ((uVar2 & 1) != 0) {
        lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
        if (lVar3 == 0) goto LAB_02c84f8c;
        uVar6 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                          (lVar3,*(undefined8 *)PTR_DAT_060804a0,
                           **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                           *(undefined8 *)PTR_DAT_06073050);
        uVar2 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
        if ((uVar2 & 1) == 0) {
          uVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_DataConverters_2b84f90
                            ();
          uVar4 = System_Linq_Enumerable__ToArray_object__3139f4c
                            (uVar4,*(undefined8 *)PTR_DAT_060801e8);
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06070ee8);
          }
          lVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                            (uVar6,uVar4,*(undefined8 *)PTR_DAT_06080498);
          *plVar5 = lVar3;
          thunk_FUN_028d9024(plVar5,lVar3);
        }
      }
    }
  }
  return *plVar5;
}

