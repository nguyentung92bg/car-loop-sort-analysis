/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$GetOperationFailedMessage
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__GetOperationFailedMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$GetOperationFailedMessage
   System_String_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__GetOperationFailedMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__GetOperationFailedMessage_29eac38
               (void)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  
  puVar5 = PTR_DAT_060727c8;
  if ((bRam000000000646e053 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06077fc0);
    FUN_028c25b8(PTR_DAT_06078780);
    FUN_028c25b8(PTR_DAT_06078790);
    FUN_028c25b8(PTR_DAT_06077fc8);
    bRam000000000646e053 = 1;
  }
  puVar4 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar1 = (long *)PTR_DAT_06078790;
  plVar3 = (long *)PTR_DAT_06078780;
  puVar6 = PTR_DAT_06077fc8;
  puVar5 = PTR_DAT_06077fc0;
  uVar7 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar4);
  }
  if ((uVar7 & 1) == 0) {
    plVar1 = (long *)puVar5;
    plVar3 = (long *)puVar6;
  }
  lVar2 = *plVar3;
  if (*plVar1 != 0) {
    lVar2 = *plVar1;
  }
  return lVar2;
}

