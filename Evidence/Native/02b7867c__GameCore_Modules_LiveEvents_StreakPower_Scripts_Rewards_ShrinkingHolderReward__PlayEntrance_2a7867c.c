/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$PlayEntrance
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__PlayEntrance (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$PlayEntrance
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__PlayEntrance
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__PlayEntrance_2a7867c
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e4f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e4f3 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  puVar1 = PTR_DAT_06071028;
  if ((uVar2 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_06071028;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar4 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x10);
  }
  else {
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__PlayEntrance_297aeec
                      (*(long *)(param_1 + 0x18),param_2,0);
  }
  return uVar4;
}

