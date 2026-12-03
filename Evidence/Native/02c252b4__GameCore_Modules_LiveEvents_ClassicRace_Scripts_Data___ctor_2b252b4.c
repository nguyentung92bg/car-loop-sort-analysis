/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config_o* config, _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data_o* __this, int32_t state, int32_t
   seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config_o* config,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor_2b252b4
               (long *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
                    /* catch() { ... } // from try @ 02c2528c with catch @ 02c252b4 */
  puVar1 = PTR_DAT_06072480;
                    /* catch() { ... } // from try @ 02c25138 with catch @ 02c252b8 */
                    /* catch() { ... } // from try @ 02c25114 with catch @ 02c252bc */
                    /* catch() { ... } // from try @ 02c25284 with catch @ 02c252c0
                       catch() { ... } // from try @ 02c25294 with catch @ 02c252c0 */
                    /* catch() { ... } // from try @ 02c2515c with catch @ 02c252c4 */
                    /* try { // try from 02c252e0 to 02d252e3 has its CatchHandler @ 02c259b0 */
  if ((bRam000000000646eaa1 & 1) == 0) {
                    /* try { // try from 02c25304 to 02d2532f has its CatchHandler @ 02c25aa8 */
    FUN_028c25b8(PTR_DAT_0607e458);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0607b5e0);
    bRam000000000646eaa1 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c25340 to 02d25343 has its CatchHandler @ 02c25aa4 */
                    /* try { // try from 02c25344 to 02d2539b has its CatchHandler @ 02c24500 */
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(lVar2,0xd,0);
  param_1[10] = lVar2;
  thunk_FUN_028d9024(param_1 + 10,lVar2);
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b5e0);
  _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData___ctor_2af2de4(lVar2,0);
  param_1[0xb] = lVar2;
  thunk_FUN_028d9024(param_1 + 0xb,lVar2);
  puVar1 = PTR_DAT_060998e8;
  lVar2 = *(long *)PTR_DAT_0607e458;
                    /* try { // try from 02c2539c to 02d253b3 has its CatchHandler @ 02c259e0 */
  if ((bRam00000000064765b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060998e8,param_2,param_3,param_4,param_5,param_6,param_7);
    bRam00000000064765b7 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_LiveEvents_RaceEvent_RaceData___ctor_2af7ac0(lVar3,0);
  param_1[9] = lVar3;
  thunk_FUN_028d9024(param_1 + 9,lVar3);
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x20),param_8,unaff_x29,
             unaff_x30,unaff_x28,unaff_x27,unaff_x26,unaff_x25,unaff_x24,unaff_x23,unaff_x22,
             unaff_x21,unaff_x20,unaff_x19);
                    /* WARNING: Could not recover jumptable at 0x0474249c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x268))(param_1,param_9,*(undefined8 *)(*param_1 + 0x270));
  return;
}

