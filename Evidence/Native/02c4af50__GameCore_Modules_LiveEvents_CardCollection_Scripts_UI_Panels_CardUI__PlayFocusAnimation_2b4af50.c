/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$PlayFocusAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__PlayFocusAnimation (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, UnityEngine_Vector3_o startPos, UnityEngine_Vector3_o targetPos, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$PlayFocusAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__PlayFocusAnimation
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   UnityEngine_Vector3_o startPos, UnityEngine_Vector3_o targetPos,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__PlayFocusAnimation_2b4af50
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar1 = PTR_DAT_0607f380;
  if ((bRam000000000646ebd9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f380);
    bRam000000000646ebd9 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a8 = param_7;
  thunk_FUN_028d9024(&uStack_a8,param_7);
  uStack_98 = CONCAT44(param_2,param_1);
  uStack_90 = CONCAT44(param_4,param_3);
  uStack_88 = CONCAT44(param_6,param_5);
  uStack_a0 = param_8;
  thunk_FUN_028d9024(&uStack_a0,0);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02c4b024 to 02d4b10b has its CatchHandler @ 02c4b024
                       catch() { ... } // from try @ 02c4b024 with catch @ 02c4b024
                       catch() { ... } // from try @ 02c4b424 with catch @ 02c4b024
                       catch() { ... } // from try @ 02c4b514 with catch @ 02c4b024
                       catch() { ... } // from try @ 02c4b594 with catch @ 02c4b024
                       catch() { ... } // from try @ 02c4b678 with catch @ 02c4b024 */
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__PlayFocusAnimation_d__76__MoveNext_2b4b824
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

