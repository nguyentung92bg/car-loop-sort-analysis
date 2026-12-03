/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$get_CancellationTokenSource
System_Threading_CancellationTokenSource_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CancellationTokenSource (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorLoopAnimator$$get_CancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CancellationTokenSource
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorLoopAnimator__get_CancellationTokenSource_2b29298
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
                    /* catch() { ... } // from try @ 02c28f90 with catch @ 02c2929c
                       try { // try from 02c2929c to 02d292b7 has its CatchHandler @ 02c28a84 */
                    /* catch() { ... } // from try @ 02c28da8 with catch @ 02c292a0 */
                    /* catch() { ... } // from try @ 02c28e18 with catch @ 02c292a4 */
                    /* catch() { ... } // from try @ 02c28d4c with catch @ 02c292a8 */
  if ((bRam000000000646eabb & 1) == 0) {
                    /* try { // try from 02c292b8 to 02d292bb has its CatchHandler @ 02c292d4 */
    FUN_028c25b8(PTR_DAT_06072c50);
    bRam000000000646eabb = 1;
  }
  plVar3 = (long *)(param_1 + 0x30);
  lVar1 = *plVar3;
  if (lVar1 == 0) {
                    /* catch() { ... } // from try @ 02c292b8 with catch @ 02c292d4 */
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar1,0);
    *plVar3 = lVar1;
    thunk_FUN_028d9024(plVar3,lVar1);
    lVar1 = *plVar3;
    if (lVar1 == 0) goto LAB_02c29358;
  }
  uVar2 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar1,0);
  if ((uVar2 & 1) != 0) {
    if (*plVar3 == 0) {
LAB_02c29358:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c29314 to 02d2933b has its CatchHandler @ 02c29350 */
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar3,0);
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar1,0);
                    /* try { // try from 02c2933c to 02d29347 has its CatchHandler @ 02c28a84 */
    *plVar3 = lVar1;
    thunk_FUN_028d9024(plVar3,lVar1);
  }
                    /* try { // try from 02c29348 to 02d2934f has its CatchHandler @ 02c29350 */
                    /* catch() { ... } // from try @ 02c291b4 with catch @ 02c29350
                       catch() { ... } // from try @ 02c291e4 with catch @ 02c29350
                       catch() { ... } // from try @ 02c29288 with catch @ 02c29350
                       catch() { ... } // from try @ 02c29314 with catch @ 02c29350
                       catch() { ... } // from try @ 02c29348 with catch @ 02c29350 */
                    /* try { // try from 02c29354 to 02d2953f has its CatchHandler @ 02c29354
                       catch() { ... } // from try @ 02c29354 with catch @ 02c29354
                       catch() { ... } // from try @ 02c298e8 with catch @ 02c29354
                       catch() { ... } // from try @ 02c29920 with catch @ 02c29354
                       catch() { ... } // from try @ 02c29940 with catch @ 02c29354
                       catch() { ... } // from try @ 02c299a8 with catch @ 02c29354
                       catch() { ... } // from try @ 02c29b18 with catch @ 02c29354
                       catch() { ... } // from try @ 02c29b7c with catch @ 02c29354
                       catch() { ... } // from try @ 02c29bc4 with catch @ 02c29354
                       catch() { ... } // from try @ 02c29bf4 with catch @ 02c29354
                       catch() { ... } // from try @ 02c29c34 with catch @ 02c29354 */
  return *plVar3;
}

