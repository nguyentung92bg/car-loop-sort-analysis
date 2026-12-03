/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$GetStreakMultiplier
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__GetStreakMultiplier (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$GetStreakMultiplier
   int32_t
   _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__GetStreakMultiplier
   (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, int32_t
   index, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__GetStreakMultiplier_2af3a70
          (long *param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_0607d768;
  if ((bRam000000000646e8da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d768);
    bRam000000000646e8da = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02bf3af8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf3af8:
  lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar5 == 0) {
    return 1;
  }
  if ((bRam000000000646e8cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e8cd = 1;
  }
  if (((int)param_2 < 0) ||
     (iVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(lVar5),
     iVar2 < (int)param_2)) {
    if ((bRam000000000646e8cc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071140);
      bRam000000000646e8cc = 1;
    }
    if ((bRam000000000646e8cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071118);
      bRam000000000646e8cb = 1;
    }
    lVar8 = *(long *)(lVar5 + 0x10);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 0x18) < 2)) {
      return 1;
    }
    param_2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(lVar5);
    uVar4 = *(undefined8 *)PTR_DAT_06071140;
  }
  else {
    lVar8 = *(long *)(lVar5 + 0x10);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = *(undefined8 *)PTR_DAT_06071140;
  }
  if (*(uint *)(lVar8 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,param_2,uVar4);
  }
  lVar5 = *(long *)(lVar8 + 0x10);
  if (lVar5 != 0) {
    if (param_2 < *(uint *)(lVar5 + 0x18)) {
      return *(undefined4 *)(lVar5 + (long)(int)param_2 * 4 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

