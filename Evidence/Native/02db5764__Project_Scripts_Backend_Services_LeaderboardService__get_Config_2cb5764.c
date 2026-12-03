/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$get_Config
_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Config_o* _Project_Scripts_Backend_Services_LeaderboardService__get_Config (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$get_Config
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Config_o*
   _Project_Scripts_Backend_Services_LeaderboardService__get_Config
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_LeaderboardService__get_Config_2cb5764(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if ((bRam000000000646f88d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088170);
    FUN_028c25b8(PTR_DAT_06088178);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_06088180);
    bRam000000000646f88d = 1;
  }
  puVar1 = PTR_DAT_06071038;
  plVar5 = (long *)(param_1 + 0x38);
  lVar2 = *plVar5;
  if (lVar2 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) == 0) {
LAB_02db58b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                      (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8),0);
    if ((uVar3 & 1) != 0) {
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02db58b8;
      uVar4 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06088180,0,
                         *(undefined8 *)PTR_DAT_06073050);
      uVar3 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
      if ((uVar3 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar2 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                          (uVar4,*(undefined8 *)PTR_DAT_06088178);
        *plVar5 = lVar2;
        thunk_FUN_028d9024(plVar5,lVar2);
      }
    }
    lVar2 = *plVar5;
    if (lVar2 == 0) {
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088170);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Config___ctor_2a39630(lVar2,0);
      *plVar5 = lVar2;
      thunk_FUN_028d9024(plVar5,lVar2);
      lVar2 = *plVar5;
    }
  }
  return lVar2;
}

