/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeStartGameFlow
void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeStartGameFlow (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeStartGameFlow
   void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeStartGameFlow
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeStartGameFlow_2a1bbe4
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e1f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1f9 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0(**(long **)(*(long *)puVar1 + 0xb8),0x10,0)
    ;
    plVar2 = *(long **)(param_1 + 0x48);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b1bc50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x198))(plVar2,0xffffffff,*(undefined8 *)(*plVar2 + 0x1a0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

