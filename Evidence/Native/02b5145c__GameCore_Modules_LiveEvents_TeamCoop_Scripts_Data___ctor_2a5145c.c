/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor_2a5145c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_0607ae10;
  puVar3 = PTR_DAT_06072480;
  puVar2 = PTR_DAT_0606f978;
  puVar1 = PTR_DAT_0606f970;
  if ((bRam000000000646e3a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ae10);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646e3a0 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar5,0xb,0);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_int____ctor_358ace8(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),uVar5);
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  uVar5 = *(undefined8 *)puVar4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

