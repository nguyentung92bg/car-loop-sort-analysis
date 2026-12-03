/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$TryGetMessage
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__TryGetMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, System_String_o* id, ElephantSocial_Chat_Model_ChatMessage_o** message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$TryGetMessage
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__TryGetMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, System_String_o* id,
   ElephantSocial_Chat_Model_ChatMessage_o** message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__TryGetMessage_2a0b0d0
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_060798b0;
  if ((bRam000000000646e180 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060798b8);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_060798c8);
    FUN_028c25b8(PTR_DAT_060798b0);
    bRam000000000646e180 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_060798c8;
  puVar1 = PTR_DAT_060798c0;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)puVar2,0);
    if (lVar4 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar4,uVar5,*(undefined8 *)PTR_DAT_060798b8);
      *param_3 = lVar3;
      thunk_FUN_028d9024(param_3,lVar3);
                    /* try { // try from 02b0b1c4 to 02c0b267 has its CatchHandler @ 02b0b1c4
                       catch() { ... } // from try @ 02b0b1c4 with catch @ 02b0b1c4
                       catch() { ... } // from try @ 02b0b280 with catch @ 02b0b1c4
                       catch() { ... } // from try @ 02b0b2d8 with catch @ 02b0b1c4
                       catch() { ... } // from try @ 02b0b318 with catch @ 02b0b1c4 */
      return *param_3 != 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

