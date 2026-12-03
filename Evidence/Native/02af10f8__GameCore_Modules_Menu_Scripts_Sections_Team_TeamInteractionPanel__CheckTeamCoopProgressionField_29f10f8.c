/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$CheckTeamCoopProgressionField
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__CheckTeamCoopProgressionField (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isFreshVisit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$CheckTeamCoopProgressionField
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__CheckTeamCoopProgressionField
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isFreshVisit,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__CheckTeamCoopProgressionField_29f10f8
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e087 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e087 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) != 0) {
    if (((param_2 & 1) != 0) ||
       (uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_IsTeamCoopRunning_29f1240
                          (), (uVar2 & 1) == 0)) {
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetActiveTeamCoopProgressionField_29f12d4
                (param_1,0);
    }
    uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_IsTeamCoopRunning_29f1240
                      ();
    if ((uVar2 & 1) != 0) {
      auStack_28[0] =
           _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SyncTeamCoopProgressionField_29f13e0
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    }
  }
  return;
}

