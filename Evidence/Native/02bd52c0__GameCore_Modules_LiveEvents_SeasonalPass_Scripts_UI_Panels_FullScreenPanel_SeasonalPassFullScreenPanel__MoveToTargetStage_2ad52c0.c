/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$MoveToTargetStage
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__MoveToTargetStage (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$MoveToTargetStage
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__MoveToTargetStage
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, int32_t stageIndex, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__MoveToTargetStage_2ad52c0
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
  
  puVar1 = PTR_DAT_0607d020;
                    /* try { // try from 02bd52c8 to 02cd52cb has its CatchHandler @ 02bd52f4 */
                    /* try { // try from 02bd52cc to 02cd5303 has its CatchHandler @ 02bd5080 */
  if ((bRam000000000646e7eb & 1) == 0) {
                    /* catch() { ... } // from try @ 02bd52c8 with catch @ 02bd52f4 */
    FUN_028c25b8(PTR_DAT_0607d020);
    bRam000000000646e7eb = 1;
  }
                    /* try { // try from 02bd5304 to 02cd530b has its CatchHandler @ 02bd5320 */
                    /* try { // try from 02bd530c to 02cd5317 has its CatchHandler @ 02bd5080 */
  uStack_40 = 0;
                    /* try { // try from 02bd5318 to 02cd531f has its CatchHandler @ 02bd5320 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* catch() { ... } // from try @ 02bd5304 with catch @ 02bd5320
                       catch() { ... } // from try @ 02bd5318 with catch @ 02bd5320 */
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__MoveToTargetStage_d__26__MoveNext_2ad6c7c
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

