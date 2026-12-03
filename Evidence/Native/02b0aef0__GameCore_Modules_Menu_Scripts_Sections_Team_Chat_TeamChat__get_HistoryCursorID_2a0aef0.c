/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$get_HistoryCursorID
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_HistoryCursorID (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$get_HistoryCursorID
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_HistoryCursorID
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_HistoryCursorID_2a0aef0(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e17e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e17e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a5 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a5 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x28);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078a60),
     lVar2 != 0)) {
    puVar4 = (undefined8 *)(lVar2 + 0x28);
    uVar3 = System_String__IsNullOrEmpty_4d38190(*puVar4,0);
    if ((uVar3 & 1) != 0) {
      lVar2 = _Project_Scripts_Backend_Services_ChatService__get_OldestMessage_2caa2dc(lVar2);
      if (lVar2 == 0) {
        return 0;
      }
      puVar4 = (undefined8 *)(lVar2 + 0x10);
    }
    return *puVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

