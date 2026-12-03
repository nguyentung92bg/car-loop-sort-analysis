/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* config, _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, int32_t personalizedTargetRank, float winCountEloScore, float playTimeEloScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, int32_t state, int32_t
   seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* config,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, int32_t
   personalizedTargetRank, float winCountEloScore, float playTimeEloScore, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor_2a791c0
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_06072480;
  if ((bRam000000000646e502 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba18);
    FUN_028c25b8(PTR_DAT_06072480);
    bRam000000000646e502 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar2,9,0);
  puVar3 = (undefined8 *)(param_1 + 0x48);
  *puVar3 = uVar2;
  thunk_FUN_028d9024(puVar3,uVar2);
                    /* try { // try from 02b79274 to 02c792fb has its CatchHandler @ 02b79404 */
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)PTR_DAT_0607ba18);
  *puVar3 = param_9;
  thunk_FUN_028d9024(puVar3,param_9);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}

