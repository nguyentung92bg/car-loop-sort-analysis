/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$AlignChatAreaWithKeyboard
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__AlignChatAreaWithKeyboard (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, float keyboardHeightRatio, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$AlignChatAreaWithKeyboard
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__AlignChatAreaWithKeyboard
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, float
   keyboardHeightRatio, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__AlignChatAreaWithKeyboard_29f1d68
               (uint param_1,long param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  ulong uStack_30;
  long lStack_28;
  
                    /* try { // try from 02af1d74 to 02bf1d7b has its CatchHandler @ 02af1fa4 */
                    /* try { // try from 02af1d7c to 02bf1d87 has its CatchHandler @ 02af1fa0 */
                    /* try { // try from 02af1d88 to 02bf1d93 has its CatchHandler @ 02af1f9c */
  uStack_30 = (ulong)param_1;
  lStack_28 = param_2;
  uVar1 = thunk_FUN_028d9024(&lStack_28,param_2);
  fVar2 = (float)_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetKeyboardHeightInPixels_39_0_29f1de8
                           (uVar1,&uStack_30);
  fVar3 = (float)_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetMessageButtonTopDistanceInPixels_39_1_29f1e48
                           (param_2);
                    /* try { // try from 02af1da4 to 02bf1daf has its CatchHandler @ 02af1f70 */
  if (fVar2 - fVar3 <= 0.0) {
                    /* try { // try from 02af1ddc to 02bf1de7 has its CatchHandler @ 02af1f94 */
    return;
  }
  if (*(long *)(param_2 + 0x38) != 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetScrollAreaInsetFromBottom_29f692c
              (*(long *)(param_2 + 0x38),0);
    if (*(long *)(param_2 + 0x38) != 0) {
                    /* try { // try from 02af1dc8 to 02bf1ddb has its CatchHandler @ 02af1f98 */
      _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__MoveToBottom_2a0d6f8
                (*(long *)(param_2 + 0x38),0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

