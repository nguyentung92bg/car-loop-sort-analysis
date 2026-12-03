/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$get_CoveredUnitCount
int32_t _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_CoveredUnitCount (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$get_CoveredUnitCount
   int32_t
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_CoveredUnitCount
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_CoveredUnitCount_28d21cc
          (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d601 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071850);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071858);
    bRam000000000646d601 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_06071858 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetCoveredUnits_28d2318
                      (uVar5);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = *(undefined4 *)(lVar4 + 0x20);
  }
  return uVar2;
}

