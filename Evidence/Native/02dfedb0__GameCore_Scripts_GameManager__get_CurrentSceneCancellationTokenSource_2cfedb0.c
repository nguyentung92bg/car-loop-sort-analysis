/* IL2CPP: _GameCore.Scripts.GameManager$$get_CurrentSceneCancellationTokenSource
System_Threading_CancellationTokenSource_o* _GameCore_Scripts_GameManager__get_CurrentSceneCancellationTokenSource (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$get_CurrentSceneCancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _GameCore_Scripts_GameManager__get_CurrentSceneCancellationTokenSource
   (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_GameManager__get_CurrentSceneCancellationTokenSource_2cfedb0(long param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = *(long *)(param_1 + 0x48);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d840 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50,0);
    bRam000000000646d840 = 1;
  }
  plVar3 = (long *)(lVar2 + 0x20);
  lVar2 = *plVar3;
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar2,0);
    *plVar3 = lVar2;
    thunk_FUN_028d9024(plVar3,lVar2);
    lVar2 = *plVar3;
    if (lVar2 == 0) goto LAB_02a09690;
  }
  uVar1 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar2,0);
  if ((uVar1 & 1) != 0) {
    if (*plVar3 == 0) {
LAB_02a09690:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar3,0);
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar2,0);
    *plVar3 = lVar2;
    thunk_FUN_028d9024(plVar3,lVar2);
  }
  return *plVar3;
}

