/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Awake
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Awake (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$Awake
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Awake
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__Awake_29ab52c
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (lVar1 != 0) {
    uVar2 = UnityEngine_Transform__get_localScale_58742e8(lVar1,0);
    *(undefined4 *)(param_4 + 0x48) = uVar2;
    *(undefined4 *)(param_4 + 0x4c) = param_2;
    *(undefined4 *)(param_4 + 0x50) = param_3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

