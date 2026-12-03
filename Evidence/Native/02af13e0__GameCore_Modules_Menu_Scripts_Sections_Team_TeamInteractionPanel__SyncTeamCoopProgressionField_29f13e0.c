/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SyncTeamCoopProgressionField
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SyncTeamCoopProgressionField (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SyncTeamCoopProgressionField
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SyncTeamCoopProgressionField
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SyncTeamCoopProgressionField_29f13e0
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06078e50;
  if ((bRam000000000646e088 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078e50);
    bRam000000000646e088 = 1;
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
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TeamInteractionPanel__SyncTeamCoopProgressionField_d__26__30e718c
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

