/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Hold
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Hold (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Hold
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Hold
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Hold_29ab9d4(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState_29ab55c(param_1,1);
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_Animator__SetTrigger_5824dc8
              (*(long *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x54),0);
    lVar2 = *(long *)(param_1 + 0x20);
    if (lVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x58);
      if (pcRam000000000647e8e0 == (code *)0x0) {
        pcRam000000000647e8e0 = (code *)FUN_028c257c(&UNK_012a59c5);
      }
                    /* WARNING: Could not recover jumptable at 0x05924f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647e8e0)(lVar2,uVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

