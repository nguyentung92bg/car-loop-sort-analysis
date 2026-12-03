/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$InitializeFailGameFlow
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__InitializeFailGameFlow (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$InitializeFailGameFlow
   void 
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__InitializeFailGameFlow
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__InitializeFailGameFlow_2b9aaa4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_06080d18;
  puVar3 = PTR_DAT_06080cd8;
  puVar2 = PTR_DAT_06080cd0;
  puVar1 = PTR_DAT_060713f0;
  if ((bRam000000000646eeac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080cd8);
    FUN_028c25b8(PTR_DAT_06080cd0);
                    /* try { // try from 02c9ab04 to 02d9ab0b has its CatchHandler @ 02c9ab48 */
    FUN_028c25b8(PTR_DAT_06080d18);
    FUN_028c25b8(PTR_DAT_060713f0);
                    /* try { // try from 02c9ab1c to 02d9ab27 has its CatchHandler @ 02c9ab44 */
    bRam000000000646eeac = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar4,0);
                    /* try { // try from 02c9ab3c to 02d9ab3f has its CatchHandler @ 02c9ab60 */
                    /* try { // try from 02c9ab40 to 02d9ab43 has its CatchHandler @ 02c9ab68 */
                    /* catch() { ... } // from try @ 02c9ab1c with catch @ 02c9ab44
                       try { // try from 02c9ab44 to 02d9ab83 has its CatchHandler @ 02c9a7f8 */
                    /* catch() { ... } // from try @ 02c9ab04 with catch @ 02c9ab48 */
                    /* catch() { ... } // from try @ 02c9a8d0 with catch @ 02c9ab4c */
                    /* catch() { ... } // from try @ 02c9a8d8 with catch @ 02c9ab50 */
                    /* catch() { ... } // from try @ 02c9a89c with catch @ 02c9ab54 */
                    /* catch() { ... } // from try @ 02c9a884 with catch @ 02c9ab58 */
                    /* catch() { ... } // from try @ 02c9a868 with catch @ 02c9ab5c */
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,3,0,uVar5,1,0,*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02c9ab3c with catch @ 02c9ab60 */
                    /* catch() { ... } // from try @ 02c9a9d4 with catch @ 02c9ab64 */
                    /* catch() { ... } // from try @ 02c9a85c with catch @ 02c9ab68
                       catch() { ... } // from try @ 02c9ab40 with catch @ 02c9ab68 */
                    /* catch() { ... } // from try @ 02c9a8f8 with catch @ 02c9ab6c */
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar3);
                    /* try { // try from 02c9ab84 to 02d9ab9b has its CatchHandler @ 02c9ac78 */
  return;
}

