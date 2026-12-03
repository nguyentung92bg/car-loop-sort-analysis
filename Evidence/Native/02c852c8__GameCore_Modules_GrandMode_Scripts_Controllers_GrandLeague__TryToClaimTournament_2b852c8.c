/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$TryToClaimTournament
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToClaimTournament (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$TryToClaimTournament
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToClaimTournament
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryToClaimTournament_2b852c8
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c();
  puVar1 = PTR_DAT_06080248;
  if (((lVar2 != 0) && (*(char *)(lVar2 + 0x10) != '\0')) && (*(int *)(lVar2 + 0x14) != 3)) {
    if ((bRam000000000646edf4 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06080248);
      bRam000000000646edf4 = 1;
    }
    uStack_40 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
    uStack_50 = param_1;
    thunk_FUN_028d9024(&uStack_50,param_1);
    uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_GrandLeague__ClaimTournamentRewards_d__41__30e5ef4
              ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
    return 0;
  }
  return lVar2;
}

