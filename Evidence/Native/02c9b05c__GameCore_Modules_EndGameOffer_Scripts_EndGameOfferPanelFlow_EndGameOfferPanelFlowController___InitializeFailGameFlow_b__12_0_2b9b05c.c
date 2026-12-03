/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$<InitializeFailGameFlow>b__12_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController___InitializeFailGameFlow_b__12_0 (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$<InitializeFailGameFlow>b__12_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController___InitializeFailGameFlow_b__12_0
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController___InitializeFailGameFlow_b__12_0_2b9b05c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06080d70;
                    /* try { // try from 02c9b070 to 02d9b077 has its CatchHandler @ 02c9b414 */
  if ((bRam000000000646eeb2 & 1) == 0) {
                    /* try { // try from 02c9b088 to 02d9b0a7 has its CatchHandler @ 02c9b438 */
    FUN_028c25b8(PTR_DAT_06080d70);
    bRam000000000646eeb2 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
                    /* try { // try from 02c9b0b4 to 02d9b0bf has its CatchHandler @ 02c9b410 */
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
                    /* try { // try from 02c9b0c4 to 02d9b0cf has its CatchHandler @ 02c9b40c */
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController___InitializeFailGameFlow_b__12_0_d__MoveNext_2b9b104
            (&uStack_50);
                    /* try { // try from 02c9b0e4 to 02d9b0eb has its CatchHandler @ 02c9b408 */
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}

