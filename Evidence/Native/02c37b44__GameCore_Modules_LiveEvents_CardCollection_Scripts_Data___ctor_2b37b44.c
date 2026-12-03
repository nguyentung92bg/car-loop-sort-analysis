/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, int32_t state, int32_t seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t interactions, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* config, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, int32_t state, int32_t
   seenState, int32_t eventIndex, System_DateTime_o startDate, System_DateTime_o finishDate, int32_t
   interactions, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* config, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor_2b37b44
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  puVar2 = PTR_DAT_0607ec58;
  puVar1 = PTR_DAT_0607ec50;
                    /* try { // try from 02c37b58 to 02d37b5f has its CatchHandler @ 02c37c3c */
                    /* try { // try from 02c37b70 to 02d37b7f has its CatchHandler @ 02c37c40 */
                    /* try { // try from 02c37b94 to 02d37bf7 has its CatchHandler @ 02c37c44 */
  if ((bRam000000000646eb3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec60);
    FUN_028c25b8(PTR_DAT_0607ec80);
    FUN_028c25b8(PTR_DAT_0607e8b0);
    FUN_028c25b8(PTR_DAT_0607ec58);
    FUN_028c25b8(PTR_DAT_0607ec50);
    bRam000000000646eb3c = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__int____ctor_46efe28(lVar3,*(undefined8 *)puVar2);
                    /* try { // try from 02c37bf8 to 02d37c23 has its CatchHandler @ 02c37a88 */
  plVar5 = (long *)(param_1 + 0x58);
  *plVar5 = lVar3;
  thunk_FUN_028d9024(plVar5,lVar3);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ec60);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData___ctor_2b37a68();
                    /* try { // try from 02c37c24 to 02d37c2b has its CatchHandler @ 02c37c48 */
  *(undefined8 *)(param_1 + 0x78) = uVar4;
                    /* try { // try from 02c37c2c to 02d37c2f has its CatchHandler @ 02c37c38 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),uVar4);
                    /* try { // try from 02c37c30 to 02d37c33 has its CatchHandler @ 02c37c48 */
                    /* try { // try from 02c37c34 to 02d37c5f has its CatchHandler @ 02c37a88 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37c2c with catch @ 02c37c38
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37b58 with catch @ 02c37c3c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37b70 with catch @ 02c37c40
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37b94 with catch @ 02c37c44
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37c24 with catch @ 02c37c48
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c37c30 with catch @ 02c37c48
                        */
                    /* try { // try from 02c37c60 to 02d37c63 has its CatchHandler @ 02c37c84 */
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object____ctor_45c3094
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(undefined8 *)PTR_DAT_0607ec80);
                    /* try { // try from 02c37c64 to 02d37c8b has its CatchHandler @ 02c37a88 */
  if (*plVar5 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__int___Clear_46f0d8c
              (*plVar5,*(undefined8 *)PTR_DAT_0607e8b0);
    *(undefined8 *)(param_1 + 0x68) = 0;
                    /* catch() { ... } // from try @ 02c37c60 with catch @ 02c37c84 */
                    /* try { // try from 02c37c8c to 02d37c93 has its CatchHandler @ 02c37ca8 */
                    /* try { // try from 02c37c94 to 02d37c9f has its CatchHandler @ 02c37a88 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c37ca0 to 02d37ca7 has its CatchHandler @ 02c37ca8 */
  FUN_028c284c();
}

