/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data___ctor_2a79134(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607ba10;
  puVar1 = PTR_DAT_06072480;
                    /* try { // try from 02b79144 to 02c7914b has its CatchHandler @ 02b79408 */
                    /* try { // try from 02b7914c to 02c79153 has its CatchHandler @ 02b79400 */
  if ((bRam000000000646e501 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba10);
                    /* try { // try from 02b79170 to 02c79173 has its CatchHandler @ 02b793f8 */
    FUN_028c25b8(PTR_DAT_06072480);
                    /* try { // try from 02b79178 to 02c79183 has its CatchHandler @ 02b793fc */
    bRam000000000646e501 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar3,9,0);
                    /* try { // try from 02b79198 to 02c79263 has its CatchHandler @ 02b7940c */
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar3);
  uVar3 = *(undefined8 *)puVar2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

