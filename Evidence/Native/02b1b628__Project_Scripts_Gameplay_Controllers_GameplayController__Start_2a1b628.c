/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$Start
void _Project_Scripts_Gameplay_Controllers_GameplayController__Start (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$Start
   void _Project_Scripts_Gameplay_Controllers_GameplayController__Start
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__Start_2a1b628(long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e1f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079ca0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1f6 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079ca0);
    _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger___ctor_2b5fa74(lVar3,0);
    plVar4 = param_1 + 0xd;
    *plVar4 = lVar3;
    thunk_FUN_028d9024(plVar4,lVar3);
    if (*plVar4 != 0) {
      _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__Initialize_2b5dd5c(*plVar4,0);
                    /* WARNING: Could not recover jumptable at 0x02a0969c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

