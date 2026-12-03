/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Release
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Release (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Release
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Release
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Release_29aba14(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    if (pcRam000000000647e8d0 == (code *)0x0) {
      pcRam000000000647e8d0 = (code *)FUN_028c257c(&UNK_0128e12a);
    }
                    /* WARNING: Could not recover jumptable at 0x05924e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647e8d0)(lVar2,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

