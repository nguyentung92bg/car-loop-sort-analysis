/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* config, _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, int32_t state, int32_t
   seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* config,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* tokenData, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor_2ab62f4
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  puVar3 = PTR_DAT_0607c868;
  puVar2 = PTR_DAT_06072480;
  if ((bRam000000000646e6e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c880);
    FUN_028c25b8(PTR_DAT_0607c888);
    FUN_028c25b8(PTR_DAT_0607c870);
    FUN_028c25b8(PTR_DAT_0607c868);
                    /* try { // try from 02bb6380 to 02cb638f has its CatchHandler @ 02bb6390 */
    FUN_028c25b8(PTR_DAT_06072480);
                    /* catch() { ... } // from try @ 02bb629c with catch @ 02bb6390
                       catch() { ... } // from try @ 02bb6380 with catch @ 02bb6390 */
    bRam000000000646e6e0 = 1;
  }
                    /* try { // try from 02bb6394 to 02cb6397 has its CatchHandler @ 02bb63a0 */
                    /* try { // try from 02bb6398 to 02cb63a3 has its CatchHandler @ 02bb5f84 */
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bb6394 with catch @ 02bb63a0
                        */
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar4,3,0);
                    /* try { // try from 02bb63b0 to 02cb64cf has its CatchHandler @ 02bb63b0
                       catch() { ... } // from try @ 02bb63b0 with catch @ 02bb63b0
                       catch() { ... } // from try @ 02bb6b40 with catch @ 02bb63b0
                       catch() { ... } // from try @ 02bb6ca0 with catch @ 02bb63b0
                       catch() { ... } // from try @ 02bb6db8 with catch @ 02bb63b0
                       catch() { ... } // from try @ 02bb6eac with catch @ 02bb63b0 */
  puVar8 = (undefined8 *)(param_1 + 0x48);
  *puVar8 = uVar4;
  thunk_FUN_028d9024(puVar8,uVar4);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8
            (lVar5,*(undefined8 *)PTR_DAT_0607c870);
  plVar7 = (long *)(param_1 + 0x70);
  *plVar7 = lVar5;
  thunk_FUN_028d9024(plVar7,lVar5);
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)PTR_DAT_0607c880);
  *puVar8 = param_9;
  thunk_FUN_028d9024(puVar8,param_9);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  lVar5 = *plVar7;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x20);
    if (0 < iVar1) {
      lVar6 = *(long *)(lVar5 + 0x10);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,*(undefined8 *)PTR_DAT_0607c888);
      }
      System_Array__Clear_4ed59b0(lVar6,0,*(undefined4 *)(lVar6 + 0x18),0);
      *(undefined8 *)(lVar5 + 0x20) = 0xffffffff00000000;
      *(undefined4 *)(lVar5 + 0x28) = 0;
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x18),0,iVar1,0);
    }
    *(int *)(lVar5 + 0x2c) = *(int *)(lVar5 + 0x2c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

