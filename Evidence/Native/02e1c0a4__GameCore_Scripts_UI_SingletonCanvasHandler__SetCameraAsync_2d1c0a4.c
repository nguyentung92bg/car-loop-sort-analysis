/* IL2CPP: _GameCore.Scripts.UI.SingletonCanvasHandler$$SetCameraAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_UI_SingletonCanvasHandler__SetCameraAsync (_GameCore_Scripts_UI_SingletonCanvasHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SingletonCanvasHandler$$SetCameraAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_UI_SingletonCanvasHandler__SetCameraAsync
   (_GameCore_Scripts_UI_SingletonCanvasHandler_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_UI_SingletonCanvasHandler__SetCameraAsync_2d1c0a4(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06089f20;
  if ((bRam000000000646fbbc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089f20);
    bRam000000000646fbbc = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SingletonCanvasHandler__SetCameraAsync_d__2__30e6bdc
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02e1bf8c with catch @ 02e1c134 */
                    /* catch() { ... } // from try @ 02e1bf74 with catch @ 02e1c138 */
                    /* catch() { ... } // from try @ 02e1bf50 with catch @ 02e1c13c */
                    /* catch() { ... } // from try @ 02e1bedc with catch @ 02e1c140 */
  return 0;
}

