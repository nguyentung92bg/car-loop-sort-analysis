/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* config, _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, int32_t state, int32_t seenState,
   int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* config,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor_2a51548
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06072480;
  if ((bRam000000000646e3a1 & 1) == 0) {
                    /* try { // try from 02b5159c to 02c5183b has its CatchHandler @ 02b5159c
                       catch() { ... } // from try @ 02b5159c with catch @ 02b5159c
                       catch() { ... } // from try @ 02b519b8 with catch @ 02b5159c
                       catch() { ... } // from try @ 02b51b30 with catch @ 02b5159c
                       catch() { ... } // from try @ 02b51c10 with catch @ 02b5159c
                       catch() { ... } // from try @ 02b51c9c with catch @ 02b5159c
                       catch() { ... } // from try @ 02b51d54 with catch @ 02b5159c */
    FUN_028c25b8(PTR_DAT_0607ae18);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646e3a1 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar5,0xb,0);
  puVar6 = (undefined8 *)(param_1 + 0x48);
  *puVar6 = uVar5;
  thunk_FUN_028d9024(puVar6,uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
  System_Collections_Generic_List_int____ctor_358ace8(uVar5,*(undefined8 *)PTR_DAT_0606f978);
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),uVar5);
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)PTR_DAT_0607ae18);
  *puVar6 = param_9;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

