/* IL2CPP: _GameCore.Scripts.Utilities.CancellationTokenProviderExtensions$$GetCancellationTokenSource
System_Threading_CancellationTokenSource_o* _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationTokenSource (_GameCore_Scripts_Utilities_ICancellationTokenProvider_o* provider, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.CancellationTokenProviderExtensions$$GetCancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationTokenSource
   (_GameCore_Scripts_Utilities_ICancellationTokenProvider_o* provider, const MethodInfo* method);
    */

long _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationTokenSource_2d01acc
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lStack_28;
  
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646fac6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06072c50);
    FUN_028c25b8(PTR_DAT_06089750);
    FUN_028c25b8(PTR_DAT_06089758);
    FUN_028c25b8(PTR_DAT_06089760);
    bRam000000000646fac6 = 1;
  }
  lVar2 = *(long *)puVar1;
  lStack_28 = 0;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) == 0) goto LAB_02e01c48;
  uVar3 = System_Runtime_CompilerServices_ConditionalWeakTable_object__object___TryGetValue_45c2a08
                    (**(long **)(lVar2 + 0xb8),param_1,&lStack_28,*(undefined8 *)PTR_DAT_06089760);
  if ((uVar3 & 1) == 0) {
LAB_02e01bd4:
    if (lStack_28 != 0) {
      return lStack_28;
    }
  }
  else {
    if (lStack_28 == 0) goto LAB_02e01c48;
    uVar3 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc
                      (lStack_28,0);
    if ((uVar3 & 1) == 0) goto LAB_02e01bd4;
    if (lStack_28 == 0) goto LAB_02e01c48;
    System_Threading_CancellationTokenSource__Dispose_4f19968(lStack_28,0);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    if (**(long **)(lVar2 + 0xb8) == 0) goto LAB_02e01c48;
    System_Runtime_CompilerServices_ConditionalWeakTable_object__object___Remove_45c27b8
              (**(long **)(lVar2 + 0xb8),param_1,*(undefined8 *)PTR_DAT_06089758);
    lStack_28 = 0;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
  System_Threading_CancellationTokenSource___ctor_4f193f8(lVar2,0);
  lVar4 = *(long *)puVar1;
  lStack_28 = lVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  if (**(long **)(lVar4 + 0xb8) != 0) {
    System_Runtime_CompilerServices_ConditionalWeakTable_object__object___Add_45c247c
              (**(long **)(lVar4 + 0xb8),param_1,lStack_28,*(undefined8 *)PTR_DAT_06089750);
    return lStack_28;
  }
LAB_02e01c48:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

