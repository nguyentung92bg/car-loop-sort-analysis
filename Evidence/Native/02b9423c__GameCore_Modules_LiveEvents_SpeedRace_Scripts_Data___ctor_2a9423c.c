/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* config, _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, _GameCore_Modules_FakeRace_FakeRaceData_o* raceData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data_o* __this, int32_t state, int32_t seenState,
   int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* config,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData,
   _GameCore_Modules_FakeRace_FakeRaceData_o* raceData, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor_2a9423c
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  puVar5 = PTR_DAT_0607c020;
  puVar4 = PTR_DAT_06072480;
                    /* try { // try from 02b94260 to 02c94267 has its CatchHandler @ 02b94318 */
                    /* try { // try from 02b94268 to 02c94303 has its CatchHandler @ 02b94170 */
  if ((bRam000000000646e5c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c030);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0607c020);
    bRam000000000646e5c4 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar6,2,0);
  puVar8 = (undefined8 *)(param_1 + 0x48);
  *puVar8 = uVar6;
  thunk_FUN_028d9024(puVar8,uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Modules_FakeRace_FakeRaceData___ctor_2b8c0b4(uVar6,0);
                    /* try { // try from 02b94304 to 02c94307 has its CatchHandler @ 02b94314 */
                    /* try { // try from 02b94308 to 02c9430b has its CatchHandler @ 02b94310 */
  puVar7 = (undefined8 *)(param_1 + 0x68);
  *puVar7 = uVar6;
                    /* try { // try from 02b9430c to 02c9432f has its CatchHandler @ 02b94170 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94308 with catch @ 02b94310
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94304 with catch @ 02b94314
                        */
  thunk_FUN_028d9024(puVar7,uVar6);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b94260 with catch @ 02b94318
                        */
                    /* try { // try from 02b94330 to 02c94333 has its CatchHandler @ 02b9435c */
                    /* try { // try from 02b94334 to 02c9436b has its CatchHandler @ 02b94170 */
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)PTR_DAT_0607c030);
  *puVar8 = param_9;
  thunk_FUN_028d9024(puVar8,param_9);
                    /* catch() { ... } // from try @ 02b94330 with catch @ 02b9435c */
  *puVar7 = param_10;
                    /* try { // try from 02b9436c to 02c94373 has its CatchHandler @ 02b94388 */
                    /* try { // try from 02b94374 to 02c9437f has its CatchHandler @ 02b94170 */
                    /* try { // try from 02b94380 to 02c94387 has its CatchHandler @ 02b94388 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

