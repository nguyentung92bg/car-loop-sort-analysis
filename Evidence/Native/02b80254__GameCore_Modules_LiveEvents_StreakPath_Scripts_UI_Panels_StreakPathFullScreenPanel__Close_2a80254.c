/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__Close (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__Close
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__Close_2a80254
          (undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 02b8025c to 02c80283 has its CatchHandler @ 02b80330 */
  if ((bRam000000000646e547 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
                    /* try { // try from 02b80284 to 02c8029b has its CatchHandler @ 02b7f584 */
    FUN_028c25b8(PTR_DAT_0607bbf8);
    FUN_028c25b8(PTR_DAT_06071028);
                    /* try { // try from 02b8029c to 02c802b3 has its CatchHandler @ 02b80320 */
    bRam000000000646e547 = 1;
  }
                    /* try { // try from 02b802b4 to 02c802d3 has its CatchHandler @ 02b7f584 */
  _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,param_2,param_3 & 1,0);
  lVar2 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                    (param_1);
  puVar1 = PTR_DAT_06071028;
  if ((lVar2 != 0) && (plVar3 = *(long **)(lVar2 + 0x28), plVar3 != (long *)0x0)) {
                    /* try { // try from 02b802d4 to 02c802db has its CatchHandler @ 02b80330 */
                    /* try { // try from 02b802dc to 02c802eb has its CatchHandler @ 02b7f584 */
    plVar3 = (long *)(**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 02b802ec to 02c802fb has its CatchHandler @ 02b80320 */
      lVar4 = *(long *)PTR_DAT_06072e18;
      lVar2 = *(long *)(lVar4 + 0x38);
      if (lVar2 == 0) {
                    /* try { // try from 02b802fc to 02c80327 has its CatchHandler @ 02b80330 */
        FUN_028afdac(lVar4);
        lVar2 = *(long *)(lVar4 + 0x38);
      }
                    /* catch() { ... } // from try @ 02b80204 with catch @ 02b80308 */
      lVar2 = *(long *)(lVar2 + 0x10);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
                    /* catch() { ... } // from try @ 02b801a8 with catch @ 02b80318 */
      if (*(int *)(lVar2 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02b8029c with catch @ 02b80320
                       catch() { ... } // from try @ 02b802ec with catch @ 02b80320 */
        FUN_028c272c();
      }
                    /* try { // try from 02b80328 to 02c80333 has its CatchHandler @ 02b7f584 */
      lVar2 = *(long *)(*(long *)(lVar4 + 0x38) + 0x10);
                    /* catch() { ... } // from try @ 02b801d8 with catch @ 02b80330
                       catch() { ... } // from try @ 02b8025c with catch @ 02b80330
                       catch() { ... } // from try @ 02b802d4 with catch @ 02b80330
                       catch() { ... } // from try @ 02b802fc with catch @ 02b80330 */
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
                    /* try { // try from 02b80340 to 02c803e3 has its CatchHandler @ 02b80340
                       catch() { ... } // from try @ 02b80340 with catch @ 02b80340
                       catch() { ... } // from try @ 02b80618 with catch @ 02b80340
                       catch() { ... } // from try @ 02b80684 with catch @ 02b80340
                       catch() { ... } // from try @ 02b806e0 with catch @ 02b80340
                       catch() { ... } // from try @ 02b80730 with catch @ 02b80340 */
      (**(code **)(*plVar3 + 0x328))
                (plVar3,**(undefined8 **)(lVar2 + 0xb8),*(undefined8 *)(*plVar3 + 0x330));
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

