/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.BaseDataConverter$$Create
_GameCore_Modules_LiveEvents_Scripts_Data_BaseData_o* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter__Create (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.BaseDataConverter$$Create
   _GameCore_Modules_LiveEvents_Scripts_Data_BaseData_o*
   _GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter__Create
   (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter_o* __this, System_Type_o*
   objectType, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Data_Converters_BaseDataConverter__Create_2af63c4(long param_1)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 02bf6364 with catch @ 02bf63c4
                       catch() { ... } // from try @ 02bf63b4 with catch @ 02bf63c4 */
                    /* try { // try from 02bf63c8 to 02cf63cb has its CatchHandler @ 02bf63d4 */
                    /* try { // try from 02bf63cc to 02cf63d7 has its CatchHandler @ 02bf5fd0 */
                    /* catch() { ... } // from try @ 02bf63c8 with catch @ 02bf63d4 */
  if ((bRam000000000646e8f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d8b0);
    FUN_028c25b8(PTR_DAT_0607d8b8);
    FUN_028c25b8(PTR_DAT_0607d8c0);
                    /* try { // try from 02bf6408 to 02cf64d7 has its CatchHandler @ 02bf6408
                       catch() { ... } // from try @ 02bf6408 with catch @ 02bf6408
                       catch() { ... } // from try @ 02bf67b4 with catch @ 02bf6408
                       catch() { ... } // from try @ 02bf6848 with catch @ 02bf6408
                       catch() { ... } // from try @ 02bf68c0 with catch @ 02bf6408
                       catch() { ... } // from try @ 02bf6920 with catch @ 02bf6408 */
    FUN_028c25b8(PTR_DAT_0607d8c8);
    FUN_028c25b8(PTR_DAT_0607d8d0);
    FUN_028c25b8(PTR_DAT_0607bee8);
    FUN_028c25b8(PTR_DAT_0607d8d8);
    FUN_028c25b8(PTR_DAT_0607d8e0);
    FUN_028c25b8(PTR_DAT_0607d8e8);
    bRam000000000646e8f5 = 1;
  }
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8b8);
    _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data___ctor_2b08b98(uVar1,0);
    break;
  case 2:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8d8);
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data___ctor_2a94178(uVar1,0);
    break;
  case 3:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8c8);
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor_2ab6214(uVar1,0);
    break;
  case 6:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8c0);
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data___ctor_2b16628(uVar1,0);
    break;
  case 9:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bee8);
    _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor_2a79134(uVar1,0);
    break;
  case 0xb:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8b0);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data___ctor_2a5145c(uVar1,0);
    break;
  case 0xc:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8e0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor_2b37990(uVar1,0);
    break;
  case 0xd:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8d0);
    _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor_2b251f0(uVar1,0);
    break;
  case 0xe:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d8e8);
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data___ctor_2a6a030(uVar1,0);
  }
  return uVar1;
}

