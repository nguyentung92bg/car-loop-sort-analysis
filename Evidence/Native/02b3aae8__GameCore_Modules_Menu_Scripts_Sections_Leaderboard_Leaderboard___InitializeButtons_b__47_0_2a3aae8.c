/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$<InitializeButtons>b__47_0
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeButtons_b__47_0 (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$<InitializeButtons>b__47_0
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeButtons_b__47_0
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t x, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeButtons_b__47_0_2a3aae8
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_0607a588;
  puVar1 = PTR_DAT_0607a4c8;
  if ((bRam000000000646e2e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a588);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646e2e1 = 1;
  }
  uStack_38 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,param_2,*(undefined8 *)puVar2);
  auVar3 = _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_2a39c38
                     (param_1,uStack_38);
  Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
            (auVar3._0_8_,auVar3._8_8_,*(undefined8 *)puVar1);
  return;
}

