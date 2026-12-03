/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$IncreaseStreakIndex
void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__IncreaseStreakIndex (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$IncreaseStreakIndex
   void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__IncreaseStreakIndex
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__IncreaseStreakIndex_2b84c10
               (long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x80);
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x10);
    *(int *)(lVar3 + 0x14) = iVar1;
    iVar2 = _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_MaxStreakLevel_2b84b90();
    if (iVar1 + 1 < iVar2) {
      iVar2 = iVar1 + 1;
    }
    *(int *)(lVar3 + 0x10) = iVar2;
    if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x18) = 0;
  }
  return;
}

