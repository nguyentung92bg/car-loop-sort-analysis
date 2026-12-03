/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$CheckFlow
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__CheckFlow (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$CheckFlow
   void 
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__CheckFlow
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o*
   __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__CheckFlow_2b9a304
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
  
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowEndGameOfferArea_2b9a334
            ();
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowGameCurrenciesArea_2b9a420
            (param_1);
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowCollectedObjectsArea_2b9a50c
            (param_1);
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowCustomContentAreas_2b9a618
            (param_1);
  puVar4 = PTR_DAT_06080d18;
  puVar3 = PTR_DAT_06080cd8;
  puVar2 = PTR_DAT_06080cd0;
  puVar1 = PTR_DAT_060713f0;
  if ((bRam000000000646eeac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080cd8);
    FUN_028c25b8(PTR_DAT_06080cd0);
    FUN_028c25b8(PTR_DAT_06080d18);
    FUN_028c25b8(PTR_DAT_060713f0);
    bRam000000000646eeac = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_UniTask____ctor_4a5557c(uVar5,param_1,*(undefined8 *)puVar4,0);
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,3,0,uVar5,1,0,*(undefined8 *)puVar2);
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar3);
  return;
}

