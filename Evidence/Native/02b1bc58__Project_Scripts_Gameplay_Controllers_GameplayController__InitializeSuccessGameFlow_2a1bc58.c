/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeSuccessGameFlow
void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeSuccessGameFlow (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeSuccessGameFlow
   void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeSuccessGameFlow
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeSuccessGameFlow_2a1bc58
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e1fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1fa = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar1 + 0xb8),0x100,0);
      if ((uVar2 & 1) != 0) {
        return;
      }
      if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
        _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
                  (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
        plVar3 = *(long **)(param_1 + 0x50);
        if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b1bd10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x198))(plVar3,0xffffffff,*(undefined8 *)(*plVar3 + 0x1a0));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

