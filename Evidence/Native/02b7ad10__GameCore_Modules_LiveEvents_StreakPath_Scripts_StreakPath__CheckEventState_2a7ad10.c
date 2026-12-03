/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CheckEventState
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckEventState (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CheckEventState
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckEventState
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckEventState_2a7ad10
               (long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  if ((bRam000000000646e51e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    bRam000000000646e51e = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 == 2) {
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
    }
    plVar6 = (long *)param_1[4];
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06074910) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_02b7add4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06074910,2);
LAB_02b7add4:
    uVar4 = (*(code *)*puVar2)(plVar6,puVar2[1]);
    if ((uVar4 & 1) != 0) {
      (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
    }
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar1 == 3) &&
     (iVar1 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount_2a79c74
                        (param_1,0), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x02b7ae44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
    return;
  }
  return;
}

