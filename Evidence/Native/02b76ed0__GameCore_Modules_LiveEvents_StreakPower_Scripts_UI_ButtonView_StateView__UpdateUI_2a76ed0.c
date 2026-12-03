/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__UpdateUI (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__UpdateUI
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__UpdateUI_2a76ed0
          (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  uVar2 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
                    /* try { // try from 02b76ef0 to 02c76ef7 has its CatchHandler @ 02b76f28 */
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c(param_1,uVar2,0);
                    /* try { // try from 02b76ef8 to 02c76f1f has its CatchHandler @ 02b76dd8 */
  if (cRam000000000646e564 == '\0') {
    FUN_028c25b8(PTR_DAT_06071028);
    cRam000000000646e564 = '\x01';
  }
  puVar1 = PTR_DAT_06071028;
  lVar3 = *(long *)PTR_DAT_06071028;
                    /* try { // try from 02b76f20 to 02c76f23 has its CatchHandler @ 02b76f2c */
                    /* try { // try from 02b76f24 to 02c76f4b has its CatchHandler @ 02b76dd8 */
  if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b76ef0 with catch @ 02b76f28
                        */
    FUN_028c272c();
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b76f20 with catch @ 02b76f2c
                        */
    lVar3 = *(long *)puVar1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b76e94 with catch @ 02b76f30
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b76eb4 with catch @ 02b76f34
                        */
  return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
}

