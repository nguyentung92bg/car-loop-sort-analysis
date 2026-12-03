/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$<AlignChatAreaWithKeyboard>g__GetMessageButtonTopDistanceInPixels|39_1
float _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetMessageButtonTopDistanceInPixels_39_1 (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___c__DisplayClass39_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$<AlignChatAreaWithKeyboard>g__GetMessageButtonTopDistanceInPixels|39_1
   float 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetMessageButtonTopDistanceInPixels_39_1
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___c__DisplayClass39_0_o* ,
   const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___AlignChatAreaWithKeyboard_g__GetMessageButtonTopDistanceInPixels_39_1_29f1e48
                (undefined1 param_1 [16],float param_2,long param_3)

{
  long *plVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
                    /* try { // try from 02af1e54 to 02bf1e5b has its CatchHandler @ 02af1f80 */
  if ((bRam000000000646e09d & 1) == 0) {
                    /* try { // try from 02af1e6c to 02bf1e77 has its CatchHandler @ 02af1f7c */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e09d = 1;
  }
  puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 02af1e90 to 02bf1e9b has its CatchHandler @ 02af202c */
  if (*(long *)(param_3 + 0x40) != 0) {
                    /* try { // try from 02af1e9c to 02bf1f57 has its CatchHandler @ 02af18d0 */
    plVar3 = (long *)UnityEngine_Component__get_transform_58657bc(*(long *)(param_3 + 0x40),0);
    plVar1 = (long *)PTR_DAT_06070f10;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
      plVar1 = (long *)PTR_DAT_06070f10;
    }
    PTR_DAT_06070f10 = (undefined *)plVar1;
    if ((plVar3 != (long *)0x0) && (*plVar3 != *(long *)PTR_DAT_0606f168)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar3);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(plVar3,0);
    if (**(long **)(*plVar1 + 0xb8) != 0) {
      fVar6 = param_2;
      uVar4 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc(**(long **)(*plVar1 + 0xb8),0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomBorder_2d08338(uVar4,0);
      fVar5 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasMultiplier_2d09788
                               (0);
      return fVar5 * (param_2 - fVar6) * 100.0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

