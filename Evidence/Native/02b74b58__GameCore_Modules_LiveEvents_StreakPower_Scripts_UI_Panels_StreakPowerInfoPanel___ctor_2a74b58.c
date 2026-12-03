/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerInfoPanel$$.ctor
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel___ctor (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerInfoPanel$$.ctor
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel___ctor
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel___ctor_2a74b58
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_0607b848;
                    /* try { // try from 02b74b5c to 02c74c0b has its CatchHandler @ 02b747a4 */
  if ((bRam000000000646e4cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b850);
    FUN_028c25b8(PTR_DAT_0607b858);
    FUN_028c25b8(PTR_DAT_0607b860);
    FUN_028c25b8(PTR_DAT_0607b868);
    FUN_028c25b8(PTR_DAT_0607b848);
    bRam000000000646e4cd = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_0607b860;
  puVar2 = PTR_DAT_0607b858;
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
                    /* try { // try from 02b74c0c to 02c74c13 has its CatchHandler @ 02b74d18 */
    uVar7 = **(undefined8 **)(lVar4 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b850);
                    /* try { // try from 02b74c2c to 02c74c2f has its CatchHandler @ 02b74cf8 */
                    /* try { // try from 02b74c30 to 02c74c3f has its CatchHandler @ 02b74d14 */
    System_Func_object____ctor_4a54dec(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607b868,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar5 = lVar6;
                    /* try { // try from 02b74c48 to 02c74c53 has its CatchHandler @ 02b74d04 */
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar7,lVar6,*(undefined8 *)puVar2);
  if (param_1 != 0) {
                    /* try { // try from 02b74c68 to 02c74c6b has its CatchHandler @ 02b74cec */
                    /* try { // try from 02b74c6c to 02c74c7b has its CatchHandler @ 02b74d00 */
    *(undefined8 *)(param_1 + 0x68) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar7);
    puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b74c84 to 02c74c8f has its CatchHandler @ 02b74cf0 */
                    /* try { // try from 02b74c90 to 02c74cbf has its CatchHandler @ 02b747a4 */
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

