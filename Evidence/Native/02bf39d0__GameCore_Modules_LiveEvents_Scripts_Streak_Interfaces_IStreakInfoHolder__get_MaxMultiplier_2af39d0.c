/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$get_MaxMultiplier
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_MaxMultiplier (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$get_MaxMultiplier
   int32_t
   _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_MaxMultiplier
   (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_MaxMultiplier_2af39d0
          (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_0607d768;
  if ((bRam000000000646e8d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d768);
    bRam000000000646e8d9 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02bf3a50;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf3a50:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e8cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e8cc = 1;
  }
  if ((bRam000000000646e8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646e8cb = 1;
  }
  lVar7 = *(long *)(lVar4 + 0x10);
  if ((lVar7 != 0) && (1 < *(int *)(lVar7 + 0x18))) {
    uVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(lVar4);
    if (*(uint *)(lVar7 + 0x18) <= uVar2) {
      System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                (0,uVar2,*(undefined8 *)PTR_DAT_06071140);
    }
    lVar4 = *(long *)(lVar7 + 0x10);
    if (lVar4 != 0) {
      if (uVar2 < *(uint *)(lVar4 + 0x18)) {
        return *(undefined4 *)(lVar4 + (long)(int)uVar2 * 4 + 0x20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 1;
}

