/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$EndTournament
void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__EndTournament (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$EndTournament
   void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__EndTournament
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__EndTournament_2b84a6c(long param_1)

{
  undefined8 uStack_18;
  
  if ((bRam000000000646edde & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646edde = 1;
  }
  if (*(char *)(param_1 + 0x78) == '\0') {
    uStack_18 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_18,*(undefined4 *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_0606d978);
    *(undefined8 *)(param_1 + 0x78) = uStack_18;
  }
  return;
}

