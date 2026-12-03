/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.ViewPart$$get_CancellationTokenSource
System_Threading_CancellationTokenSource_o* _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_CancellationTokenSource (_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.ViewPart$$get_CancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_CancellationTokenSource
   (_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_CancellationTokenSource_2aecf34
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
                    /* try { // try from 02becf40 to 02cecf77 has its CatchHandler @ 02beca3c */
  if ((bRam000000000646e89b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    bRam000000000646e89b = 1;
  }
  plVar3 = (long *)(param_1 + 0x30);
  lVar1 = *plVar3;
  if (lVar1 == 0) {
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
                    /* try { // try from 02becf78 to 02cecf87 has its CatchHandler @ 02becf88 */
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar1,0);
                    /* catch() { ... } // from try @ 02becf28 with catch @ 02becf88
                       catch() { ... } // from try @ 02becf78 with catch @ 02becf88 */
                    /* try { // try from 02becf8c to 02cecf8f has its CatchHandler @ 02becf98 */
    *plVar3 = lVar1;
                    /* try { // try from 02becf90 to 02cecf9b has its CatchHandler @ 02beca3c */
    thunk_FUN_028d9024(plVar3,lVar1);
    lVar1 = *plVar3;
                    /* catch() { ... } // from try @ 02becf8c with catch @ 02becf98 */
    if (lVar1 == 0) goto LAB_02becff4;
  }
  uVar2 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar1,0);
  if ((uVar2 & 1) != 0) {
    if (*plVar3 == 0) {
LAB_02becff4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar3,0);
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar1,0);
    *plVar3 = lVar1;
    thunk_FUN_028d9024(plVar3,lVar1);
  }
  return *plVar3;
}

