/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$AnimateCurvedText
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__AnimateCurvedText (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetCompletionPanel$$AnimateCurvedText
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__AnimateCurvedText
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel_o* __this,
   System_String_o* text, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__AnimateCurvedText_2b4fe24
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0607f4d8;
  if ((bRam000000000646ec0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f4d8);
    bRam000000000646ec0a = 1;
  }
                    /* try { // try from 02c4fe70 to 02d4fe7f has its CatchHandler @ 02c50298 */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02c4fe90 to 02d4fe93 has its CatchHandler @ 02c50294 */
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetCompletionPanel__AnimateCurvedText_d__21__MoveNext_2b50024
            (&uStack_80);
                    /* try { // try from 02c4fed0 to 02d4ff13 has its CatchHandler @ 02c502a0 */
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

