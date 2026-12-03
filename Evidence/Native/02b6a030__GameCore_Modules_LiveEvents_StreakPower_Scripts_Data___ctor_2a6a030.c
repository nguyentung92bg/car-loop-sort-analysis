/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data___ctor_2a6a030(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_0607b5f0;
  puVar3 = PTR_DAT_0607b5e8;
  puVar2 = PTR_DAT_0607b5e0;
  puVar1 = PTR_DAT_06072480;
  if ((bRam000000000646e48b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5f0);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0607b5e0);
    FUN_028c25b8(PTR_DAT_0607b5e8);
    bRam000000000646e48b = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar5,0xe,0);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData___ctor_2af2de4(uVar5,0);
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_BaseTutorialData___ctor_2af21a0(uVar5,0);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar5);
  uVar5 = *(undefined8 *)puVar4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

