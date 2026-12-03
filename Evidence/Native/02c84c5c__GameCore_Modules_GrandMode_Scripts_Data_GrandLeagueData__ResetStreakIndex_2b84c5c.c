/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$ResetStreakIndex
void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__ResetStreakIndex (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$ResetStreakIndex
   void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__ResetStreakIndex
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__ResetStreakIndex_2b84c5c
               (long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x80);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
  }
  return;
}

