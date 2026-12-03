/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$SetLevelText
void _Project_Scripts_Gameplay_UI_TopBar__SetLevelText (_Project_Scripts_Gameplay_UI_TopBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$SetLevelText
   void _Project_Scripts_Gameplay_UI_TopBar__SetLevelText (_Project_Scripts_Gameplay_UI_TopBar_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_TopBar__SetLevelText_28ca0d4(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646d59c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d59c = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    plVar3 = *(long **)(param_1 + 0x40);
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelText_2914b88
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029ca144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x558))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

