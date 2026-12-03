/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_RemoteLevelDetails
_Project_Scripts_Level_RemoteLevelDetails_o* _GameCore_Scripts_Levels_LevelSystem__get_RemoteLevelDetails (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_RemoteLevelDetails
   _Project_Scripts_Level_RemoteLevelDetails_o*
   _GameCore_Scripts_Levels_LevelSystem__get_RemoteLevelDetails
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Levels_LevelSystem__get_RemoteLevelDetails_2914d00(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d8a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730c8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_060730d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_060730d8);
    bRam000000000646d8a5 = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar3 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a14ea0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if (((uVar3 & 1) != 0) && (plVar6 = (long *)(param_1 + 0x60), *plVar6 == 0)) {
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a14ea0;
      uVar5 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_060730d8,0,
                         *(undefined8 *)PTR_DAT_06073050);
      uVar3 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
      if ((uVar3 & 1) == 0) {
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060730d0);
        Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar4,0);
        if (lVar4 == 0) goto LAB_02a14ea0;
        Newtonsoft_Json_JsonSerializerSettings__set_ObjectCreationHandling_4f44bd0(lVar4,2,0);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165d70
                          (uVar5,lVar4,*(undefined8 *)PTR_DAT_060730c8);
        *plVar6 = lVar4;
        thunk_FUN_028d9024(plVar6,lVar4);
      }
    }
  }
  return *(undefined8 *)(param_1 + 0x60);
}

