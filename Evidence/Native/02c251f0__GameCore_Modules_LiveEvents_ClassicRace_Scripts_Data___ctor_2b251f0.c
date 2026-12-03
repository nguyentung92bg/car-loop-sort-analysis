/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data___ctor_2b251f0(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607b5e0;
  puVar1 = PTR_DAT_06072480;
                    /* try { // try from 02c25204 to 02d2520f has its CatchHandler @ 02c25b94 */
  if ((bRam000000000646eaa0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e450);
    FUN_028c25b8(PTR_DAT_06072480);
    FUN_028c25b8(PTR_DAT_0607b5e0);
    bRam000000000646eaa0 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar3,0xd,0);
                    /* try { // try from 02c2526c to 02d25273 has its CatchHandler @ 02c25acc */
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar3);
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c25284 to 02d25287 has its CatchHandler @ 02c252c0 */
  _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData___ctor_2af2de4(uVar3,0);
                    /* try { // try from 02c2528c to 02d2528f has its CatchHandler @ 02c252b4 */
  *(undefined8 *)(param_1 + 0x58) = uVar3;
                    /* try { // try from 02c25294 to 02d25297 has its CatchHandler @ 02c252c0 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar3);
  puVar1 = PTR_DAT_060998e8;
                    /* try { // try from 02c2529c to 02d2529f has its CatchHandler @ 02c252b0 */
                    /* try { // try from 02c252a4 to 02d252a7 has its CatchHandler @ 02c252ac */
                    /* try { // try from 02c252a8 to 02d252df has its CatchHandler @ 02c24500 */
                    /* catch() { ... } // from try @ 02c252a4 with catch @ 02c252ac */
                    /* catch() { ... } // from try @ 02c2529c with catch @ 02c252b0 */
  if ((bRam00000000064765b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060998e8);
    bRam00000000064765b6 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_LiveEvents_RaceEvent_RaceData___ctor_2af7ac0(uVar3,0);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

