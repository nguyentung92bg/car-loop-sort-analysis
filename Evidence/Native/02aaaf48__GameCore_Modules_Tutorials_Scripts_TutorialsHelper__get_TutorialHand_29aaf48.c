/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$get_TutorialHand
_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialHand (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$get_TutorialHand
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o*
   _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialHand (const MethodInfo* method);
    */

undefined8 _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialHand_29aaf48(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30();
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

