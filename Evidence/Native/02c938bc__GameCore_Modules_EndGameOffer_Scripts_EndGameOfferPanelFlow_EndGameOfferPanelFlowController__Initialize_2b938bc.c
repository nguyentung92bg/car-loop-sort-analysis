/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$Initialize
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__Initialize (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o* __this, int32_t failReason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$Initialize
   void 
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__Initialize
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o*
   __this, int32_t failReason, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__Initialize_2b938bc
               (long *param_1,undefined4 param_2)

{
  if ((bRam000000000646eea4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080a18);
    bRam000000000646eea4 = 1;
  }
  *(undefined4 *)(param_1 + 7) = param_2;
  (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
                    /* try { // try from 02c93914 to 02d9391b has its CatchHandler @ 02c93984 */
  (**(code **)(*param_1 + 0x178))(param_1,0,*(undefined8 *)(*param_1 + 0x180));
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
                    /* try { // try from 02c9392c to 02d93937 has its CatchHandler @ 02c93980 */
                    /* try { // try from 02c9393c to 02d9393f has its CatchHandler @ 02c939b4 */
                    /* WARNING: Could not recover jumptable at 0x02c93940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02c93940 to 02d9394b has its CatchHandler @ 02c939d8 */
  (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
  return;
}

