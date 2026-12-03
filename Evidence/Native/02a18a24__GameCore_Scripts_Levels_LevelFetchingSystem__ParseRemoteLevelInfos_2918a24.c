/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$ParseRemoteLevelInfos
void _GameCore_Scripts_Levels_LevelFetchingSystem__ParseRemoteLevelInfos (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$ParseRemoteLevelInfos
   void _GameCore_Scripts_Levels_LevelFetchingSystem__ParseRemoteLevelInfos
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelFetchingSystem__ParseRemoteLevelInfos_2918a24(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06071038;
  if ((bRam000000000646d8c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06073270);
    bRam000000000646d8c5 = 1;
  }
  uStack_28 = 0;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06073270,
                       **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                       *(undefined8 *)PTR_DAT_06073050);
    uVar3 = System_String__IsNullOrEmpty_4d38190(uVar2,0);
    if (((uVar3 & 1) == 0) &&
       (uVar3 = _GameCore_Scripts_Levels_LevelFetchingSystem___ParseRemoteLevelInfos_g__TryToParseGZip_7_0_2918b04
                          (&uStack_28,uVar2), (uVar3 & 1) != 0)) {
      _GameCore_Scripts_Levels_LevelFetchingSystem__AddLevelRemoteInfos_2918dd4(param_1,uStack_28);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

