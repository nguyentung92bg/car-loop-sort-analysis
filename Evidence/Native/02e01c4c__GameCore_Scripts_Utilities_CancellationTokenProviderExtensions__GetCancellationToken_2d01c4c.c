/* IL2CPP: _GameCore.Scripts.Utilities.CancellationTokenProviderExtensions$$GetCancellationToken
System_Threading_CancellationToken_o _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken (_GameCore_Scripts_Utilities_ICancellationTokenProvider_o* provider, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.CancellationTokenProviderExtensions$$GetCancellationToken
   System_Threading_CancellationToken_o
   _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken
   (_GameCore_Scripts_Utilities_ICancellationTokenProvider_o* provider, const MethodInfo* method);
    */

long _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646fac7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646fac7 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationTokenSource_2d01acc
                    (param_1);
  if (lVar2 != 0) {
    System_Threading_CancellationTokenSource__ThrowIfDisposed_4f1938c(lVar2,0);
    thunk_FUN_028d9024(&stack0xffffffffffffffe8,lVar2);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

