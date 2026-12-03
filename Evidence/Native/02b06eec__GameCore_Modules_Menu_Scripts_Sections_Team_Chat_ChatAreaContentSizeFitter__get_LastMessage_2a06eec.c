/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$get_LastMessage
ElephantSocial_Chat_Model_ChatMessage_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_LastMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$get_LastMessage
   ElephantSocial_Chat_Model_ChatMessage_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_LastMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__get_LastMessage_2a06eec
          (long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646e151 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079638);
    FUN_028c25b8(PTR_DAT_06079640);
    bRam000000000646e151 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x18) < 1) {
      return 0;
    }
    plVar2 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar1,*(int *)(lVar1 + 0x18) + -1,*(undefined8 *)PTR_DAT_06079640);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b06f5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x1e8))(plVar2,*(undefined8 *)(*plVar2 + 0x1f0));
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

