/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$PlayRiseAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayRiseAnimation (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathAnimationObject$$PlayRiseAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayRiseAnimation
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayRiseAnimation_2a7ced0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607bb10;
                    /* try { // try from 02b7ced0 to 02c7ced7 has its CatchHandler @ 02b7d964 */
                    /* try { // try from 02b7cee8 to 02c7cef3 has its CatchHandler @ 02b7d904 */
  if ((bRam000000000646e535 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bb10);
    bRam000000000646e535 = 1;
  }
                    /* try { // try from 02b7cf18 to 02c7cf23 has its CatchHandler @ 02b7d9b0 */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
                    /* try { // try from 02b7cf44 to 02c7cf47 has its CatchHandler @ 02b7d9a8 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                    /* try { // try from 02b7cf50 to 02c7cf57 has its CatchHandler @ 02b7d958 */
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayRiseAnimation_d__19__MoveNext_2a7e798
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
                    /* try { // try from 02b7cf68 to 02c7cf73 has its CatchHandler @ 02b7d900 */
  return;
}

