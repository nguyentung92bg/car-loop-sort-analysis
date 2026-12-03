/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$get_MaxStreakLevel
int32_t _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_MaxStreakLevel (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$get_MaxStreakLevel
   int32_t _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_MaxStreakLevel
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_MaxStreakLevel_2b84b90
              (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646eddf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646eddf = 1;
  }
  if ((*(long *)(param_1 + 0x88) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x88) + 0x10), lVar1 != 0)) {
    return *(int *)(lVar1 + 0x18) + -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

