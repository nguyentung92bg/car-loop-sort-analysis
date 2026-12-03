/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Config_o* config, _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data_o* __this, int32_t state, int32_t
   seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Config_o* config,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data___ctor_2b08c5c
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_06072480;
  if ((bRam000000000646e980 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dd98);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0607b5e0);
    bRam000000000646e980 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar2,0,0);
  puVar3 = (undefined8 *)(param_1 + 0x48);
  *puVar3 = uVar2;
  thunk_FUN_028d9024(puVar3,uVar2);
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b5e0);
  _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData___ctor_2af2de4(uVar2,0);
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar2);
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)PTR_DAT_0607dd98);
  *puVar3 = param_9;
  thunk_FUN_028d9024(puVar3,param_9);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  return;
}

