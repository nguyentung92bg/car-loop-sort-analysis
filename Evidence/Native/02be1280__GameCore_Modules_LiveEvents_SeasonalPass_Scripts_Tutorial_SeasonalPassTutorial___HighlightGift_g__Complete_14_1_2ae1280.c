/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<HighlightGift>g__Complete|14_1
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Complete_14_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<HighlightGift>g__Complete|14_1
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Complete_14_1
   (const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Complete_14_1_2ae1280
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar2 = PTR_DAT_06076cf8;
  if ((bRam000000000646e84c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076cf8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646e84c = 1;
  }
  puVar1 = PTR_DAT_06076c98;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    /* try { // try from 02be12d0 to 02ce12db has its CatchHandler @ 02be139c */
    _GameCore_Scripts_Utilities_InputHandler__DisableInputDown_2d01f4c
              (**(long **)(*(long *)puVar2 + 0xb8),0,0);
                    /* try { // try from 02be12e0 to 02ce12eb has its CatchHandler @ 02be1398 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02be12ec to 02ce138f has its CatchHandler @ 02be1258 */
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialHand_29aaf48(0);
    if (lVar3 != 0) {
      uVar4 = 0;
      if (*(long *)(lVar3 + 0x20) != 0) {
        UnityEngine_Animator__Rebind_5825d60(*(long *)(lVar3 + 0x20),0);
        _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState_29ab55c(lVar3,0);
        auVar5 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
        uVar4 = auVar5._8_8_;
        if (auVar5._0_8_ != 0) {
          uStack_2c = *(undefined4 *)(lVar3 + 0x4c);
          uStack_28 = *(undefined4 *)(lVar3 + 0x50);
          uStack_30 = *(undefined4 *)(lVar3 + 0x48);
          if (pcRam0000000006480e40 == (code *)0x0) {
            pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
          }
          (*pcRam0000000006480e40)(auVar5._0_8_,&uStack_30);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

