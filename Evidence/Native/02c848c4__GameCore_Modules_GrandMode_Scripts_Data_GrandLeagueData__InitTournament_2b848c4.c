/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$InitTournament
void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__InitTournament (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, ElephantSocial_Tournament_TournamentData_o* tournamentData, int64_t startDate, int64_t expireDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$InitTournament
   void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__InitTournament
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this,
   ElephantSocial_Tournament_TournamentData_o* tournamentData, int64_t startDate, int64_t
   expireDate, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__InitTournament_2b848c4
               (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  ulong *puVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
  if ((bRam000000000646eddd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646eddd = 1;
  }
  puVar5 = PTR_DAT_060724a0;
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x28) = param_4;
    if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
      uVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId_2b7a78c
                        ();
      *(undefined4 *)(param_1 + 0x50) = uVar6;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      if (*(long *)(param_1 + 0x70) == 0) {
        *(undefined4 *)(param_1 + 100) = uVar2;
        *(undefined8 *)(param_1 + 0x70) = param_3;
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
      }
      *(undefined4 *)(param_1 + 0x68) = uVar2;
      puVar5 = PTR_DAT_060724a0;
      if ((bRam000000000646ede0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060724a0);
        FUN_028c25b8(PTR_DAT_0607b5e0);
        bRam000000000646ede0 = 1;
      }
      if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
        lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
                          ();
        if ((lVar7 == 0) || (*(char *)(lVar7 + 0x18) == '\0')) {
          lVar11 = 0;
          uVar8 = 0;
          bVar4 = true;
          lVar9 = param_1;
        }
        else {
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b5e0);
          _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData___ctor_2af2de4(uVar8,0);
          bVar4 = false;
          lVar9 = 0;
          lVar11 = param_1;
        }
        if (param_1 != 0) {
          *(undefined8 *)(param_1 + 0x80) = uVar8;
          thunk_FUN_028d9024((undefined8 *)(param_1 + 0x80),uVar8);
          if (bVar4) {
            uVar8 = 0;
            lVar11 = lVar9;
          }
          else {
            if (lVar7 == 0) goto LAB_02c84a68;
            uVar8 = *(undefined8 *)(lVar7 + 0x28);
          }
          if (lVar11 != 0) {
            puVar10 = (undefined8 *)(lVar11 + 0x88);
            *puVar10 = uVar8;
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar4) {
                  *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
            }
            return;
          }
        }
      }
LAB_02c84a68:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

