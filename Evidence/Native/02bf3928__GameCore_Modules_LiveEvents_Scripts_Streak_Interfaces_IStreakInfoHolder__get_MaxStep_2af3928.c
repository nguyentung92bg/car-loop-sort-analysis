/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$get_MaxStep
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_MaxStep (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakInfoHolder$$get_MaxStep
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_MaxStep
   (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakInfoHolder__get_MaxStep_2af3928
              (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar2 = PTR_DAT_0607d768;
  if ((bRam000000000646e8d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d768);
    bRam000000000646e8d8 = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02bf39a8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf39a8:
  lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar5 == 0) {
    return 0;
  }
  if ((bRam000000000646e8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646e8cb = 1;
  }
  if (*(long *)(lVar5 + 0x10) == 0) {
    iVar3 = -1;
  }
  else {
    iVar1 = *(int *)(*(long *)(lVar5 + 0x10) + 0x18);
    iVar3 = iVar1 + -1;
    if (iVar3 == 0 || iVar1 < 1) {
      iVar3 = -1;
    }
  }
  return iVar3;
}

