/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$ClearAllMessages
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__ClearAllMessages (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$ClearAllMessages
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__ClearAllMessages
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__ClearAllMessages_2a0b1e4(void)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  
  if ((bRam000000000646e181 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060798d0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e181 = 1;
  }
  lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
  puVar2 = PTR_DAT_060727c8;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    *(undefined4 *)(lVar3 + 0x18) = 0;
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02b0b268 to 02c0b26f has its CatchHandler @ 02b0b2bc */
    if (cRam000000000646e0a5 == '\0') {
                    /* try { // try from 02b0b278 to 02c0b27f has its CatchHandler @ 02b0b2b8 */
      FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02b0b280 to 02c0b2d3 has its CatchHandler @ 02b0b1c4 */
      cRam000000000646e0a5 = '\x01';
    }
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x28);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b0b278 with catch @ 02b0b2b8
                        */
    if ((lVar3 != 0) &&
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078a60),
       lVar3 != 0)) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),0);
      *(undefined8 *)(lVar3 + 0x80) = 0;
      *(undefined8 *)(lVar3 + 0x88) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

