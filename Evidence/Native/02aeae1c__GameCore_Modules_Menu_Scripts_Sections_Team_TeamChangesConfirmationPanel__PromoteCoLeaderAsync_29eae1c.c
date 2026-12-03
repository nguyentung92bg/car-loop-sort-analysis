/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$PromoteCoLeaderAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__PromoteCoLeaderAsync (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$PromoteCoLeaderAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__PromoteCoLeaderAsync
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this,
   ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__PromoteCoLeaderAsync_29eae1c
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06078c00;
  if ((bRam000000000646e055 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078c00);
    bRam000000000646e055 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TeamChangesConfirmationPanel__PromoteCoLeaderAsync_d__30__30e6f24
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return 0;
}

