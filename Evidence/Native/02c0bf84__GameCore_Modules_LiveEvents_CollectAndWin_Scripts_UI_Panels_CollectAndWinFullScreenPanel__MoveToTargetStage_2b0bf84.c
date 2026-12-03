/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$MoveToTargetStage
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__MoveToTargetStage (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$MoveToTargetStage
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__MoveToTargetStage
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o*
   __this, int32_t stageIndex, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__MoveToTargetStage_2b0bf84
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607de48;
                    /* try { // try from 02c0bfa0 to 02d0bfab has its CatchHandler @ 02c0c03c */
                    /* catch() { ... } // from try @ 02c0bf70 with catch @ 02c0bfac
                       try { // try from 02c0bfac to 02d0bfd3 has its CatchHandler @ 02c0b80c */
  if ((bRam000000000646e9a2 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c0b924 with catch @ 02c0bfb8
                       catch() { ... } // from try @ 02c0beb0 with catch @ 02c0bfb8 */
    FUN_028c25b8(PTR_DAT_0607de48);
                    /* catch() { ... } // from try @ 02c0b964 with catch @ 02c0bfbc
                       catch() { ... } // from try @ 02c0beb4 with catch @ 02c0bfbc */
    bRam000000000646e9a2 = 1;
  }
                    /* try { // try from 02c0bfd4 to 02d0bfeb has its CatchHandler @ 02c0c02c */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
                    /* try { // try from 02c0bfec to 02d0c01b has its CatchHandler @ 02c0b80c */
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__MoveToTargetStage_d__21__MoveNext_2b0c060
            (&uStack_70);
                    /* try { // try from 02c0c01c to 02d0c02b has its CatchHandler @ 02c0c02c */
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* catch() { ... } // from try @ 02c0bfd4 with catch @ 02c0c02c
                       catch() { ... } // from try @ 02c0c01c with catch @ 02c0c02c */
                    /* try { // try from 02c0c030 to 02d0c033 has its CatchHandler @ 02c0c03c */
                    /* try { // try from 02c0c034 to 02d0c03f has its CatchHandler @ 02c0b80c */
  return;
}

