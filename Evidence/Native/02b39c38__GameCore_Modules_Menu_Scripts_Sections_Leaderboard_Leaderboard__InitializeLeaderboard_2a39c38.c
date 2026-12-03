/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$InitializeLeaderboard
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, System_Nullable_LeaderboardType__o type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$InitializeLeaderboard
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this,
   System_Nullable_LeaderboardType__o type, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_2a39c38
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_0607a4f0;
  if ((bRam000000000646e2d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_0607a4f0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646e2d7 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  uStack_58 = param_2;
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_d__45__MoveNext_2a3abd8
            (&uStack_80);
  FUN_02a690d0((ulong)&uStack_80 | 8,*(undefined8 *)puVar1);
  return;
}

