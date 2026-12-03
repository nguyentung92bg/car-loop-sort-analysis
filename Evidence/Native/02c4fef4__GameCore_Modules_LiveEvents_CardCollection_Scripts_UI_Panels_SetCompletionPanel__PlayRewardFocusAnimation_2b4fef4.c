/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$PlayRewardFocusAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__PlayRewardFocusAnimation (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$PlayRewardFocusAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__PlayRewardFocusAnimation
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__PlayRewardFocusAnimation_2b4fef4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607f4e0;
                    /* try { // try from 02c4ff18 to 02d4ff1f has its CatchHandler @ 02c50290 */
  if ((bRam000000000646ec0b & 1) == 0) {
                    /* try { // try from 02c4ff24 to 02d4ff2b has its CatchHandler @ 02c5027c */
    FUN_028c25b8(PTR_DAT_0607f4e0);
    bRam000000000646ec0b = 1;
  }
                    /* try { // try from 02c4ff3c to 02d4ff5b has its CatchHandler @ 02c5028c */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
                    /* try { // try from 02c4ff68 to 02d4ff87 has its CatchHandler @ 02c50288 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__PlayRewardFocusAnimation_d__22__MoveNext_2b518a4
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
                    /* try { // try from 02c4ff9c to 02d4ff9f has its CatchHandler @ 02c50268 */
  return;
}

