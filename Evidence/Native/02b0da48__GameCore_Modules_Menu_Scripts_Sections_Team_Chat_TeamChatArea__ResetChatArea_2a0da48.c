/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$ResetChatArea
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetChatArea (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool clearMessages, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$ResetChatArea
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetChatArea
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool clearMessages,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetChatArea_2a0da48
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(undefined1 *)(param_1 + 0x20) = 0;
    lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (param_1);
    if (lVar2 == 0) goto LAB_02b0db68;
    UnityEngine_Behaviour__set_enabled_5864cc8(lVar2,0,0);
    lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (param_1);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    puVar1 = PTR_DAT_0606f2f8;
    if (lVar2 == 0) goto LAB_02b0db68;
    *(undefined8 *)(lVar2 + 0xb8) = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (param_1);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    if (lVar2 == 0) goto LAB_02b0db68;
    puVar3 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
    UnityEngine_UI_ScrollRect__set_normalizedPosition_5acc788(*puVar3,puVar3[1],lVar2,0);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    *(undefined8 *)(param_1 + 0x58) = **(undefined8 **)(*(long *)puVar1 + 0xb8);
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_02b0db68;
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__Reset_2a083cc();
  }
  if ((param_2 & 1) != 0) {
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 == 0) {
LAB_02b0db68:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__ClearAllMessages_2a0b1e4();
    *(undefined4 *)(lVar2 + 0x18) = 0;
  }
  return;
}

