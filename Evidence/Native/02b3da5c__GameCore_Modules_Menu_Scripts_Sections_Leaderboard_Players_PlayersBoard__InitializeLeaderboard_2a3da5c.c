/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.PlayersBoard$$InitializeLeaderboard
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_PlayersBoard__InitializeLeaderboard (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_PlayersBoard_o* __this, int32_t leaderboardType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.PlayersBoard$$InitializeLeaderboard
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_PlayersBoard__InitializeLeaderboard
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_PlayersBoard_o* __this, int32_t
   leaderboardType, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_PlayersBoard__InitializeLeaderboard_2a3da5c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607a6a0;
  if ((bRam000000000646e2fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6a0);
    bRam000000000646e2fb = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_90,0);
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_40 = CONCAT44(uStack_40._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_PlayersBoard__InitializeLeaderboard_d__3__30ee7c4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return;
}

