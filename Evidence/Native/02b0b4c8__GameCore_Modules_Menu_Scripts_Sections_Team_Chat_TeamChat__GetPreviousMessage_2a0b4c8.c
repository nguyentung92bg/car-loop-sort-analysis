/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetPreviousMessage
ElephantSocial_Chat_Model_ChatMessage_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* currentMessage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetPreviousMessage
   ElephantSocial_Chat_Model_ChatMessage_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* currentMessage, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessage_2a0b4c8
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
  long lVar9;
  undefined1 auVar10 [16];
  
  puVar1 = PTR_DAT_06079900;
                    /* try { // try from 02b0b4cc to 02c0b4d3 has its CatchHandler @ 02b0b4d4 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b0b4b8 with catch @ 02b0b4d4
                       catch(type#2 @ 00000000) { ... } // from try @ 02b0b4cc with catch @ 02b0b4d4
                        */
  if ((bRam000000000646e184 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060798e0);
    FUN_028c25b8(PTR_DAT_060798e8);
    FUN_028c25b8(PTR_DAT_060798f0);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_06079908);
    FUN_028c25b8(PTR_DAT_06079900);
    bRam000000000646e184 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 == 0) goto LAB_02b0b69c;
  plVar8 = (long *)(lVar4 + 0x10);
  *plVar8 = param_2;
  thunk_FUN_028d9024(plVar8,param_2);
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_AnyMessageExists_2a0abfc()
  ;
  if ((uVar5 & 1) != 0) {
    lVar9 = *plVar8;
    lVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
    if (lVar9 == 0) {
      if (lVar6 == 0) goto LAB_02b0b69c;
      uVar3 = *(uint *)(lVar6 + 0x18);
    }
    else {
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060798c0);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar4,*(undefined8 *)PTR_DAT_06079908,0);
      if (lVar6 == 0) goto LAB_02b0b69c;
      uVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                        (lVar6,uVar7,*(undefined8 *)PTR_DAT_060798e0);
    }
    puVar2 = PTR_DAT_060798f0;
    puVar1 = PTR_DAT_060796d8;
    if (0 < (int)uVar3) {
      do {
        if ((int)uVar3 < 1) {
          return 0;
        }
        if (((int)uVar3 < 4) &&
           (uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_ReadyToFetchPreviousMessages_2a0afa4
                              (param_1), (uVar5 & 1) != 0)) {
          auVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessagesAsync_2a0b6a8
                              (param_1);
          Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar10._0_8_,auVar10._8_8_,0);
        }
        lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
        if (lVar4 == 0) goto LAB_02b0b69c;
        uVar3 = uVar3 - 1;
        uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,uVar3,*(undefined8 *)puVar2);
                    /* try { // try from 02b0b644 to 02c0b6f7 has its CatchHandler @ 02b0b644
                       catch() { ... } // from try @ 02b0b644 with catch @ 02b0b644
                       catch() { ... } // from try @ 02b0b724 with catch @ 02b0b644
                       catch() { ... } // from try @ 02b0b760 with catch @ 02b0b644
                       catch() { ... } // from try @ 02b0b78c with catch @ 02b0b644
                       catch() { ... } // from try @ 02b0b7cc with catch @ 02b0b644 */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__Displayable_2a088cc
                          (uVar7);
      } while ((uVar5 & 1) == 0);
      lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_Messages_2a0ab48();
      if (lVar4 != 0) {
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
LAB_02b0b69c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

