/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$UpdateLevelText
void _Project_Scripts_Gameplay_Controllers_UIController__UpdateLevelText (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.UIController$$UpdateLevelText
   void _Project_Scripts_Gameplay_Controllers_UIController__UpdateLevelText
   (_Project_Scripts_Gameplay_Controllers_UIController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_UIController__UpdateLevelText_2a1d99c(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_060710f8;
  lVar3 = *(long *)(param_1 + 0x40);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d59c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8,0);
    bRam000000000646d59c = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    plVar4 = *(long **)(lVar3 + 0x40);
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelText_2914b88
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029ca144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x558))(plVar4,uVar2,*(undefined8 *)(*plVar4 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

