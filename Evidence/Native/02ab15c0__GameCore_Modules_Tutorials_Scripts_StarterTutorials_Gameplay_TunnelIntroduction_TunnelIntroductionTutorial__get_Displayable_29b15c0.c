/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$get_Displayable
bool _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__get_Displayable (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$get_Displayable
   bool 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__get_Displayable
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__get_Displayable_29b15c0
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iStack_24;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646de5a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646de5a = 1;
  }
  iStack_24 = 0;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uVar5 = System_Int32__TryParse_4eb08fc(uVar4,&iStack_24,0);
    if ((uVar5 & 1) == 0) {
      bVar2 = false;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x328))(param_1,*(undefined8 *)(*param_1 + 0x330));
      bVar2 = iVar3 == iStack_24;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

