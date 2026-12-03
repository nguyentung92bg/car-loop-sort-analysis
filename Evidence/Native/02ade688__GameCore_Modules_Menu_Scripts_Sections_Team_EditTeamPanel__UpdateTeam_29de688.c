/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$UpdateTeam
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__UpdateTeam (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$UpdateTeam
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__UpdateTeam
   (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__UpdateTeam_29de688(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06078740;
                    /* try { // try from 02ade69c to 02bde6b3 has its CatchHandler @ 02ade758 */
  if ((bRam000000000646dfef & 1) == 0) {
                    /* try { // try from 02ade6b4 to 02bde6ff has its CatchHandler @ 02ade75c */
    FUN_028c25b8(PTR_DAT_06078740);
    bRam000000000646dfef = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
                    /* try { // try from 02ade700 to 02bde72b has its CatchHandler @ 02ade564 */
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_EditTeamPanel__UpdateTeam_d__56__30e5c1c
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}

