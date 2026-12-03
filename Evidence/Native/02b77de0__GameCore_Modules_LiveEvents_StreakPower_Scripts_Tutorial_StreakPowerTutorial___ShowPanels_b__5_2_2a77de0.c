/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Tutorial.StreakPowerTutorial$$<ShowPanels>b__5_2
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_b__5_2 (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Tutorial.StreakPowerTutorial$$<ShowPanels>b__5_2
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_b__5_2
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_b__5_2_2a77de0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607b958;
  if ((bRam000000000646e4ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b958);
    bRam000000000646e4ee = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_StreakPowerTutorial___ShowPanels_b__5_2_d__MoveNext_2a78080
            (&uStack_50);
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}

