/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnChatMessageUpdated
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageUpdated (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnChatMessageUpdated
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageUpdated
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnChatMessageUpdated_2a0d728
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam000000000646e18e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079648);
    FUN_028c25b8(PTR_DAT_06079650);
    FUN_028c25b8(PTR_DAT_06079658);
    FUN_028c25b8(PTR_DAT_06079660);
    bRam000000000646e18e = 1;
  }
  puVar2 = PTR_DAT_06079650;
  puVar1 = PTR_DAT_06079648;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  if ((*(long *)(param_1 + 0x30) == 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x38), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,lVar4,*(undefined8 *)PTR_DAT_06079660);
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  plStack_40 = plStack_58;
  do {
    uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_50,*(undefined8 *)puVar2);
    plVar3 = plStack_40;
    if ((uVar5 & 1) == 0) goto LAB_02b0d83c;
    if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = (**(code **)(*plStack_40 + 0x1e8))(plStack_40,*(undefined8 *)(*plStack_40 + 0x1f0));
    uVar6 = 0;
    if (lVar4 != 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar6 = *(undefined8 *)(lVar4 + 0x10);
    }
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(uVar6);
    }
    uVar5 = System_String__op_Equality_4d37bc0(uVar6,*(undefined8 *)(param_2 + 0x10),0);
  } while ((uVar5 & 1) == 0);
  lVar4 = *plVar3;
  (**(code **)(lVar4 + 0x228))(plVar3,param_2,*(undefined8 *)(lVar4 + 0x230));
LAB_02b0d83c:
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_50,*(undefined8 *)puVar1);
  return;
}

