/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialManager$$OnEnable
void _GameCore_Modules_Tutorials_Scripts_TutorialManager__OnEnable (_GameCore_Modules_Tutorials_Scripts_TutorialManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialManager$$OnEnable
   void _GameCore_Modules_Tutorials_Scripts_TutorialManager__OnEnable
   (_GameCore_Modules_Tutorials_Scripts_TutorialManager_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_TutorialManager__OnEnable_29aac0c(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de21 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RegisterTutorialManager_29aac70(param_1);
                    /* WARNING: Could not recover jumptable at 0x02aaac6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  return;
}

