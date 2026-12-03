/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetNextMessage
ElephantSocial_Chat_Model_ChatMessage_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetNextMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* currentMessage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetNextMessage
   ElephantSocial_Chat_Model_ChatMessage_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetNextMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* currentMessage, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetNextMessage_2a0b2e8
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_060798d8;
                    /* catch() { ... } // from try @ 02b0b2d4 with catch @ 02b0b300 */
  if ((bRam000000000646e182 & 1) == 0) {
                    /* try { // try from 02b0b310 to 02c0b317 has its CatchHandler @ 02b0b32c */
    FUN_028c25b8(PTR_DAT_060796d8);
                    /* try { // try from 02b0b318 to 02c0b323 has its CatchHandler @ 02b0b1c4 */
    FUN_028c25b8(PTR_DAT_060798e0);
                    /* try { // try from 02b0b324 to 02c0b32b has its CatchHandler @ 02b0b32c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b0b310 with catch @ 02b0b32c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b0b324 with catch @ 02b0b32c
                        */
    FUN_028c25b8(PTR_DAT_060798e8);
    FUN_028c25b8(PTR_DAT_060798f0);
    FUN_028c25b8(PTR_DAT_060798c0);
                    /* try { // try from 02b0b34c to 02c0b40f has its CatchHandler @ 02b0b34c
                       catch() { ... } // from try @ 02b0b34c with catch @ 02b0b34c
                       catch() { ... } // from try @ 02b0b448 with catch @ 02b0b34c
                       catch() { ... } // from try @ 02b0b490 with catch @ 02b0b34c
                       catch() { ... } // from try @ 02b0b4c0 with catch @ 02b0b34c */
    FUN_028c25b8(PTR_DAT_060798f8);
    FUN_028c25b8(PTR_DAT_060798d8);
    bRam000000000646e182 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    plVar8 = (long *)(lVar4 + 0x10);
    *plVar8 = param_2;
    thunk_FUN_028d9024(plVar8,param_2);
    uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_AnyMessageExists_2a0abfc
                      ();
    if ((uVar5 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b0b48c with catch @ 02b0b4b0 */
                    /* try { // try from 02b0b4b8 to 02c0b4bf has its CatchHandler @ 02b0b4d4 */
      return 0;
    }
    if (*plVar8 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      lVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060798c0);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar4,*(undefined8 *)PTR_DAT_060798f8,0);
      if (lVar6 == 0) goto LAB_02b0b4bc;
      uVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar6,uVar7,*(undefined8 *)PTR_DAT_060798e0);
      if (((int)uVar3 < 0) && (*plVar8 != 0)) {
        return 0;
      }
    }
                    /* try { // try from 02b0b410 to 02c0b417 has its CatchHandler @ 02b0b474 */
    lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
    puVar2 = PTR_DAT_060798f0;
    puVar1 = PTR_DAT_060796d8;
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) + -1 <= (int)uVar3) {
        return 0;
      }
      do {
        lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
        if (lVar4 == 0) goto LAB_02b0b4bc;
                    /* try { // try from 02b0b440 to 02c0b447 has its CatchHandler @ 02b0b470 */
        uVar3 = uVar3 + 1;
                    /* try { // try from 02b0b448 to 02c0b48b has its CatchHandler @ 02b0b34c */
        if (*(int *)(lVar4 + 0x18) <= (int)uVar3) {
          return 0;
        }
        lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
        if (lVar4 == 0) goto LAB_02b0b4bc;
        uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,uVar3,*(undefined8 *)puVar2);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b0b434 with catch @ 02b0b46c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b0b440 with catch @ 02b0b470
                        */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b0b410 with catch @ 02b0b474
                        */
          FUN_028c272c(*(long *)puVar1);
        }
        uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__Displayable_2a088cc
                          (uVar7);
      } while ((uVar5 & 1) == 0);
      lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
                    /* try { // try from 02b0b48c to 02c0b48f has its CatchHandler @ 02b0b4b0 */
      if (lVar4 != 0) {
                    /* try { // try from 02b0b490 to 02c0b4b7 has its CatchHandler @ 02b0b34c */
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,uVar3,*(undefined8 *)puVar2);
        }
        lVar4 = *(long *)(lVar4 + 0x10);
        if (lVar4 != 0) {
          if (uVar3 < *(uint *)(lVar4 + 0x18)) {
            return *(undefined8 *)(lVar4 + (long)(int)uVar3 * 8 + 0x20);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
LAB_02b0b4bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

