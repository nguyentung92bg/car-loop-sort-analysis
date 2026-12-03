/* IL2CPP: _GameCore.Scripts.UI.SingletonCanvasHandler$$OnSceneLoadStepCompleted
void _GameCore_Scripts_UI_SingletonCanvasHandler__OnSceneLoadStepCompleted (_GameCore_Scripts_UI_SingletonCanvasHandler_o* __this, int32_t sceneIndex, int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SingletonCanvasHandler$$OnSceneLoadStepCompleted
   void _GameCore_Scripts_UI_SingletonCanvasHandler__OnSceneLoadStepCompleted
   (_GameCore_Scripts_UI_SingletonCanvasHandler_o* __this, int32_t sceneIndex, int32_t step, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_UI_SingletonCanvasHandler__OnSceneLoadStepCompleted_2d1c144
          (undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06089f20;
                    /* catch() { ... } // from try @ 02e1c060 with catch @ 02e1c144 */
                    /* catch() { ... } // from try @ 02e1bf14 with catch @ 02e1c148 */
  if (param_3 == 4) {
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
    return 0;
  }
  return param_1;
}

