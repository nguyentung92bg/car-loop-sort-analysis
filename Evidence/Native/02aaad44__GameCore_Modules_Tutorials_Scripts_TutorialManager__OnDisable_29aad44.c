/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialManager$$OnDisable
void _GameCore_Modules_Tutorials_Scripts_TutorialManager__OnDisable (_GameCore_Modules_Tutorials_Scripts_TutorialManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialManager$$OnDisable
   void _GameCore_Modules_Tutorials_Scripts_TutorialManager__OnDisable
   (_GameCore_Modules_Tutorials_Scripts_TutorialManager_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_TutorialManager__OnDisable_29aad44(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de22 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RemoveTutorialManager_29aada8(param_1);
                    /* WARNING: Could not recover jumptable at 0x02aaada4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
  return;
}

