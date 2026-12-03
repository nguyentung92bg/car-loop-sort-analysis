/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Undo.Undo$$Use
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__Use (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Undo.Undo$$Use
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__Use
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__Use_2a1e7f8(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02b1e800 to 02c1e8fb has its CatchHandler @ 02b1e800
                       catch() { ... } // from try @ 02b1e800 with catch @ 02b1e800
                       catch() { ... } // from try @ 02b1e998 with catch @ 02b1e800
                       catch() { ... } // from try @ 02b1e9c4 with catch @ 02b1e800
                       catch() { ... } // from try @ 02b1e9f4 with catch @ 02b1e800
                       catch() { ... } // from try @ 02b1ea24 with catch @ 02b1e800 */
  if ((bRam000000000646e219 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06079d78);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e219 = 1;
  }
  puVar2 = PTR_DAT_06079d78;
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) {
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar3,param_1,*(undefined8 *)puVar2,0);
    puVar1 = PTR_DAT_06071028;
    if (lVar4 != 0) {
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestUndo_2920fc0
                (lVar4,uVar3,0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

