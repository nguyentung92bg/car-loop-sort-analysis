/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$ResetChatArea
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__ResetChatArea (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$ResetChatArea
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__ResetChatArea
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__ResetChatArea_29e7778
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(lVar2 + 0x20) != '\0') {
    *(undefined1 *)(lVar2 + 0x20) = 0;
    lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (lVar2,1,0);
    if (lVar3 == 0) goto LAB_02b0db68;
    UnityEngine_Behaviour__set_enabled_5864cc8(lVar3,0,0);
    lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (lVar2);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    puVar1 = PTR_DAT_0606f2f8;
    if (lVar3 == 0) goto LAB_02b0db68;
    *(undefined8 *)(lVar3 + 0xb8) = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                      (lVar2);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    if (lVar3 == 0) goto LAB_02b0db68;
    puVar4 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
    UnityEngine_UI_ScrollRect__set_normalizedPosition_5acc788(*puVar4,puVar4[1],lVar3,0);
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    *(undefined8 *)(lVar2 + 0x58) = **(undefined8 **)(*(long *)puVar1 + 0xb8);
    if (*(long *)(lVar2 + 0x30) == 0) goto LAB_02b0db68;
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__Reset_2a083cc();
  }
  lVar2 = *(long *)(lVar2 + 0x28);
  if (lVar2 != 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__ClearAllMessages_2a0b1e4();
    *(undefined4 *)(lVar2 + 0x18) = 0;
    return;
  }
LAB_02b0db68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

