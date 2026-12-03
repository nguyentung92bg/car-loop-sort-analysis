/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$SyncContainersMessageTimes
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SyncContainersMessageTimes (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$SyncContainersMessageTimes
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SyncContainersMessageTimes
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SyncContainersMessageTimes_2a0c158
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long *plStack_28;
  
  if ((bRam000000000646e191 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079648);
    FUN_028c25b8(PTR_DAT_06079650);
    FUN_028c25b8(PTR_DAT_06079658);
    FUN_028c25b8(PTR_DAT_06079660);
    bRam000000000646e191 = 1;
  }
  puVar2 = PTR_DAT_06079650;
  puVar1 = PTR_DAT_06079648;
  uStack_38 = 0;
  uStack_30 = 0;
  plStack_28 = (long *)0x0;
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x38), lVar3 != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar3,*(undefined8 *)PTR_DAT_06079660);
    while( true ) {
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar2);
      if ((uVar4 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar1);
        return;
      }
      if (plStack_28 == (long *)0x0) break;
      (**(code **)(*plStack_28 + 600))(plStack_28,*(undefined8 *)(*plStack_28 + 0x260));
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

