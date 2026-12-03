/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$InitializeLeaderboard
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t category, System_Nullable_LeaderboardType__o type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$InitializeLeaderboard
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t category,
   System_Nullable_LeaderboardType__o type, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_2a3a184
               (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_0607a4f8;
  if ((bRam000000000646e2d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_0607a4f8);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646e2d8 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_c0 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a0 = param_1;
  thunk_FUN_028d9024(&uStack_a0,param_1);
  uStack_94 = (undefined4)param_3;
  uStack_90 = (undefined4)((ulong)param_3 >> 0x20);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  uStack_98 = param_2;
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_d__46__MoveNext_2a3b008
            (&uStack_c0);
  FUN_02a690d0((ulong)&uStack_c0 | 8,*(undefined8 *)puVar1);
  return;
}

