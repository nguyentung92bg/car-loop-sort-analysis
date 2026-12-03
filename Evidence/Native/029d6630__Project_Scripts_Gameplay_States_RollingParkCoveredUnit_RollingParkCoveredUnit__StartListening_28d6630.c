/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkCoveredUnit.RollingParkCoveredUnit$$StartListening
void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit__StartListening (_Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkCoveredUnit.RollingParkCoveredUnit$$StartListening
   void 
   _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit__StartListening
   (_Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit__StartListening_28d6630
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d623 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d623 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar2 & 1) != 0) {
    return;
  }
  if ((bRam000000000646d624 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d624 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x30) + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    if (((*(long *)(param_1 + 0x30) != 0) &&
        (lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x38), lVar3 != 0)) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

