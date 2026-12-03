/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$<AlignChatAreaWithKeyboard>g__GetKeyboardHeightInPixels|39_0
float _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetKeyboardHeightInPixels_39_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___c__DisplayClass39_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$<AlignChatAreaWithKeyboard>g__GetKeyboardHeightInPixels|39_0
   float 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetKeyboardHeightInPixels_39_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___c__DisplayClass39_0_o* ,
   const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetKeyboardHeightInPixels_39_0_29f1de8
                (undefined8 param_1,float *param_2)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02af1dec to 02bf1e0b has its CatchHandler @ 02af2034 */
  if ((bRam000000000646e09c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02af1e18 to 02bf1e23 has its CatchHandler @ 02af1f90 */
    bRam000000000646e09c = 1;
  }
                    /* try { // try from 02af1e24 to 02bf1e2f has its CatchHandler @ 02af1f8c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar2 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4(0);
                    /* try { // try from 02af1e34 to 02bf1e3f has its CatchHandler @ 02af1f88 */
  return fVar2 * *param_2;
}

