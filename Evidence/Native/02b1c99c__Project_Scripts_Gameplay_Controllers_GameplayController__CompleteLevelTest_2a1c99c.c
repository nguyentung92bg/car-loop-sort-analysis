/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$CompleteLevelTest
void _Project_Scripts_Gameplay_Controllers_GameplayController__CompleteLevelTest (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$CompleteLevelTest
   void _Project_Scripts_Gameplay_Controllers_GameplayController__CompleteLevelTest
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__CompleteLevelTest_2a1c99c
               (long param_1)

{
  ulong uVar1;
  
  if ((bRam000000000646e208 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e208 = 1;
  }
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0);
    cRam000000000646d985 = '\x01';
  }
  if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) != '\0') {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x28,0);
    if ((uVar1 & 1) != 0) {
      _Project_Scripts_Gameplay_Controllers_GameplayController__InitializeSuccessGameFlow_2a1bc58
                (param_1);
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
  }
  return;
}

