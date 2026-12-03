/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$PlayLevelEntranceAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__PlayLevelEntranceAnimation (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$PlayLevelEntranceAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__PlayLevelEntranceAnimation
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__PlayLevelEntranceAnimation_2a6a2c4
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e48e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b600);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e48e = 1;
  }
  puVar1 = PTR_DAT_06071028;
  plVar7 = *(long **)(param_1 + 0x38);
  if (plVar7 == (long *)0x0) {
    lVar4 = *(long *)PTR_DAT_06071028;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    uVar3 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x10);
  }
  else {
    lVar4 = *plVar7;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607b600) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
          goto LAB_02b6a388;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0607b600,1);
LAB_02b6a388:
    uVar3 = (*(code *)*puVar2)(plVar7,param_2,puVar2[1]);
  }
  return uVar3;
}

