/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$ArrangeQueueBeforeExecution
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__ArrangeQueueBeforeExecution (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$ArrangeQueueBeforeExecution
   void 
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__ArrangeQueueBeforeExecution
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__ArrangeQueueBeforeExecution_2b9ac5c
               (long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06080d38;
                    /* try { // try from 02c9ac68 to 02d9ac77 has its CatchHandler @ 02c9ac78 */
                    /* catch() { ... } // from try @ 02c9ab84 with catch @ 02c9ac78
                       catch() { ... } // from try @ 02c9ac68 with catch @ 02c9ac78 */
  if ((bRam000000000646eea6 & 1) == 0) {
                    /* try { // try from 02c9ac7c to 02d9ac7f has its CatchHandler @ 02c9ac88 */
                    /* try { // try from 02c9ac80 to 02d9ac8b has its CatchHandler @ 02c9a7f8 */
    FUN_028c25b8(PTR_DAT_06080d38);
                    /* catch() { ... } // from try @ 02c9ac7c with catch @ 02c9ac88 */
    bRam000000000646eea6 = 1;
  }
                    /* try { // try from 02c9ac98 to 02d9add3 has its CatchHandler @ 02c9ac98
                       catch() { ... } // from try @ 02c9ac98 with catch @ 02c9ac98
                       catch() { ... } // from try @ 02c9b2cc with catch @ 02c9ac98
                       catch() { ... } // from try @ 02c9b3f0 with catch @ 02c9ac98
                       catch() { ... } // from try @ 02c9b4a8 with catch @ 02c9ac98
                       catch() { ... } // from try @ 02c9b58c with catch @ 02c9ac98 */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___ArrangeQueueBeforeExecution_4510284
            (param_1,*(undefined8 *)puVar1);
                    /* WARNING: Could not recover jumptable at 0x02c9acb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  return;
}

