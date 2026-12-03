/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__UpdateUI (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__UpdateUI
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__UpdateUI_2b23e68(void)

{
  undefined *puVar1;
  long lVar2;
  
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__CheckState_2b23c3c();
                    /* try { // try from 02c23e70 to 02d23e73 has its CatchHandler @ 02c23e98 */
                    /* try { // try from 02c23e74 to 02d23e7b has its CatchHandler @ 02c23e94 */
  if (cRam000000000646e564 == '\0') {
                    /* try { // try from 02c23e7c to 02d23ebb has its CatchHandler @ 02c2379c */
                    /* catch() { ... } // from try @ 02c23bdc with catch @ 02c23e80 */
    FUN_028c25b8(PTR_DAT_06071028);
                    /* catch() { ... } // from try @ 02c23b24 with catch @ 02c23e8c */
    cRam000000000646e564 = '\x01';
  }
                    /* catch() { ... } // from try @ 02c23b84 with catch @ 02c23e90 */
  puVar1 = PTR_DAT_06071028;
                    /* catch() { ... } // from try @ 02c23e74 with catch @ 02c23e94 */
                    /* catch() { ... } // from try @ 02c23e70 with catch @ 02c23e98 */
  lVar2 = *(long *)PTR_DAT_06071028;
                    /* catch() { ... } // from try @ 02c23b04 with catch @ 02c23ea0 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}

