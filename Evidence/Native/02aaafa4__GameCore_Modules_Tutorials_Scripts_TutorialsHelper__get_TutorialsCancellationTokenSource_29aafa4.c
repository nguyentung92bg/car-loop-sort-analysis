/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$get_TutorialsCancellationTokenSource
System_Threading_CancellationTokenSource_o* _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialsCancellationTokenSource (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$get_TutorialsCancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialsCancellationTokenSource (const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_TutorialsCancellationTokenSource_29aafa4
          (void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de25 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de25 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if (*(long *)(*(long *)(lVar2 + 0xb8) + 0x18) == 0) {
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(uVar3,0);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    puVar4 = (undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x18);
    *puVar4 = uVar3;
    thunk_FUN_028d9024(puVar4,uVar3);
    lVar2 = *(long *)puVar1;
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
  if (lVar2 != 0) {
    uVar5 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar2,0);
    if ((uVar5 & 1) != 0) {
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
      if (lVar2 == 0) goto LAB_02aab0ec;
      System_Threading_CancellationTokenSource__Dispose_4f19968(lVar2,0);
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
      System_Threading_CancellationTokenSource___ctor_4f193f8(uVar3,0);
      puVar4 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
      *puVar4 = uVar3;
      thunk_FUN_028d9024(puVar4,uVar3);
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x18);
  }
LAB_02aab0ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

