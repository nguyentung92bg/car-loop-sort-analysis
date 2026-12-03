/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeFailGameFlow
void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeFailGameFlow (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, int32_t reason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$InitializeFailGameFlow
   void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeFailGameFlow
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, int32_t reason, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeFailGameFlow_2a1bde8
               (long param_1,undefined4 param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xbc) = param_2;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b1be0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x198))(plVar1,0xffffffff,*(undefined8 *)(*plVar1 + 0x1a0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

