/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakEvent$$get_StreakMultiplier
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakEvent__get_StreakMultiplier (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakEvent$$get_StreakMultiplier
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakEvent__get_StreakMultiplier
   (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakEvent_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakEvent__get_StreakMultiplier_2af3328
          (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_0607d768;
  if ((bRam000000000646e8d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_0607d768);
    bRam000000000646e8d4 = 1;
  }
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bf33b4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf33b4:
  lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar6 == 0) {
    return 1;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607b660) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bf342c;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,0);
LAB_02bf342c:
  lVar7 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = *(uint *)(lVar7 + 0x10);
  if ((bRam000000000646e8cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e8cd = 1;
  }
  if (((int)uVar3 < 0) ||
     (iVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(lVar6),
     iVar2 < (int)uVar3)) {
    if ((bRam000000000646e8cc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071140);
      bRam000000000646e8cc = 1;
    }
    if ((bRam000000000646e8cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071118);
      bRam000000000646e8cb = 1;
    }
    lVar7 = *(long *)(lVar6 + 0x10);
    if ((lVar7 == 0) || (*(int *)(lVar7 + 0x18) < 2)) {
      return 1;
    }
    uVar3 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(lVar6);
    uVar5 = *(undefined8 *)PTR_DAT_06071140;
  }
  else {
    lVar7 = *(long *)(lVar6 + 0x10);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = *(undefined8 *)PTR_DAT_06071140;
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar3) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,uVar3,uVar5);
  }
  lVar6 = *(long *)(lVar7 + 0x10);
  if (lVar6 != 0) {
    if (uVar3 < *(uint *)(lVar6 + 0x18)) {
      return *(undefined4 *)(lVar6 + (long)(int)uVar3 * 4 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

