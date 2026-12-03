/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$get_StreakCount
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_StreakCount (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$get_StreakCount
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_StreakCount
   (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_StreakCount_2af3854
          (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_0607d768;
  if ((bRam000000000646e8d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d768);
    bRam000000000646e8d7 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02bf38d4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf38d4:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  uVar2 = 0;
  if (lVar4 != 0) {
    if ((bRam000000000646e8cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071118);
      bRam000000000646e8cb = 1;
    }
    if (*(long *)(lVar4 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(long *)(lVar4 + 0x10) + 0x18);
    }
  }
  return uVar2;
}

