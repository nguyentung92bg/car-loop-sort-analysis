/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$GetCustomContentAreasEndGameOfferPanel
System_Collections_Generic_IEnumerable_IEndGameOfferPanelCustomContentHolder__o* _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__GetCustomContentAreasEndGameOfferPanel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$GetCustomContentAreasEndGameOfferPanel
   System_Collections_Generic_IEnumerable_IEndGameOfferPanelCustomContentHolder__o*
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__GetCustomContentAreasEndGameOfferPanel
   (const MethodInfo* method); */

long _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__GetCustomContentAreasEndGameOfferPanel_2b9acb4
               (void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06080d40;
  if ((bRam000000000646eeab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080d40);
    bRam000000000646eeab = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  return lVar3;
}

