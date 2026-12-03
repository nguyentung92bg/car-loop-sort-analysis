/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$get_MenuNotification
bool _Project_Scripts_Backend_Services_LeaderboardService__get_MenuNotification (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$get_MenuNotification
   bool _Project_Scripts_Backend_Services_LeaderboardService__get_MenuNotification
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_LeaderboardService__get_MenuNotification_2cb58bc
               (undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646f88c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088188);
    FUN_028c25b8(PTR_DAT_0607a5c8);
    bRam000000000646f88c = 1;
  }
  uVar3 = _Project_Scripts_Backend_Services_LeaderboardService__get_IsUnlocked_2cb5744(param_1);
  if ((uVar3 & 1) == 0) {
    bVar1 = false;
  }
  else {
    lVar4 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec();
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar2 = _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_int__322c408
                      (lVar4,*(undefined8 *)PTR_DAT_0607a5c8,0,*(undefined8 *)PTR_DAT_06088188);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

