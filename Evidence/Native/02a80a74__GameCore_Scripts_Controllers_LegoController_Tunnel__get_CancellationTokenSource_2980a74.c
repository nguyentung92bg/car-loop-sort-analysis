/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$get_CancellationTokenSource
System_Threading_CancellationTokenSource_o* _GameCore_Scripts_Controllers_LegoController_Tunnel__get_CancellationTokenSource (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$get_CancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _GameCore_Scripts_Controllers_LegoController_Tunnel__get_CancellationTokenSource
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_Tunnel__get_CancellationTokenSource_2980a74
               (long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam000000000646dc64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    bRam000000000646dc64 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x130);
  plVar1 = (long *)(param_1 + 0x130);
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar2,0);
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
    lVar2 = *plVar1;
    if (lVar2 == 0) goto LAB_02a80b38;
  }
  uVar3 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar2,0);
  if ((uVar3 & 1) != 0) {
    if (*plVar1 == 0) {
LAB_02a80b38:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar1,0);
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar2,0);
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return *plVar1;
}

