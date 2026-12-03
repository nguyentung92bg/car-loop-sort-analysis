/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Stop
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Stop (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Stop
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Stop
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Stop_29aba38(long param_1)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_Animator__Rebind_5825d60(*(long *)(param_1 + 0x20),0);
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetState_29ab55c(param_1,0);
    lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar1 != 0) {
      uStack_2c = *(undefined4 *)(param_1 + 0x4c);
      uStack_28 = *(undefined4 *)(param_1 + 0x50);
      uStack_30 = *(undefined4 *)(param_1 + 0x48);
      if (pcRam0000000006480e40 == (code *)0x0) {
        pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
      }
      (*pcRam0000000006480e40)(lVar1,&uStack_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

