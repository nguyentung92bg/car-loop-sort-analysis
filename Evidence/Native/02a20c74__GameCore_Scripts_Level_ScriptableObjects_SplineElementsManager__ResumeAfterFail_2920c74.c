/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ResumeAfterFail
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResumeAfterFail (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ResumeAfterFail
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResumeAfterFail
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResumeAfterFail_2920c74
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646d902 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646d902 = 1;
  }
                    /* try { // try from 02a20cb4 to 02b20da3 has its CatchHandler @ 02a2116c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
  uVar2 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                    (param_1,0);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),0);
  *(undefined1 *)(param_1 + 0x58) = 0;
  auStack_28[0] =
       _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__StartCheckSplineElement_291c8f8
                 (param_1);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  return;
}

