/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor_2a94178(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_0607c028;
  puVar2 = PTR_DAT_0607c020;
  puVar1 = PTR_DAT_06072480;
  if ((bRam000000000646e5c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c028);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0607c020);
    bRam000000000646e5c3 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar4,2,0);
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar4);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_FakeRace_FakeRaceData___ctor_2b8c0b4(uVar4,0);
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar4);
  uVar4 = *(undefined8 *)puVar3;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

