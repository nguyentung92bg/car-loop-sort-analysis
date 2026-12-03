/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$InitializeStreakData
void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__InitializeStreakData (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$InitializeStreakData
   void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__InitializeStreakData
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__InitializeStreakData_2b84974
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar4 = PTR_DAT_060724a0;
  if ((bRam000000000646ede0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_0607b5e0);
    bRam000000000646ede0 = 1;
  }
  if (**(long **)(*(long *)puVar4 + 0xb8) != 0) {
    lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
                      ();
    if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) == '\0')) {
      lVar9 = 0;
      uVar6 = 0;
      bVar3 = true;
      lVar7 = param_1;
    }
    else {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b5e0);
      _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData___ctor_2af2de4(uVar6,0);
      bVar3 = false;
      lVar7 = 0;
      lVar9 = param_1;
    }
    if (param_1 != 0) {
      *(undefined8 *)(param_1 + 0x80) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x80),uVar6);
      if (bVar3) {
        uVar6 = 0;
        lVar9 = lVar7;
      }
      else {
        if (lVar5 == 0) goto LAB_02c84a68;
        uVar6 = *(undefined8 *)(lVar5 + 0x28);
      }
      if (lVar9 != 0) {
        puVar8 = (undefined8 *)(lVar9 + 0x88);
        *puVar8 = uVar6;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
    }
  }
LAB_02c84a68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

