/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowNoAdsPanel
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowNoAdsPanel (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowNoAdsPanel
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowNoAdsPanel
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowNoAdsPanel_2c8b4c4
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646f721 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_060870c0);
                    /* try { // try from 02d8b528 to 02e8b52f has its CatchHandler @ 02d8b5f0 */
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f721 = 1;
  }
                    /* try { // try from 02d8b540 to 02e8b54b has its CatchHandler @ 02d8b5ec */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPanelReadyToShow_29904b0
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    puVar1 = PTR_DAT_06087058;
    if ((uVar2 & 1) != 0) {
                    /* try { // try from 02d8b560 to 02e8b56b has its CatchHandler @ 02d8b634 */
      lVar3 = *(long *)PTR_DAT_06087058;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x30);
      if (lVar5 == 0) {
                    /* try { // try from 02d8b580 to 02e8b587 has its CatchHandler @ 02d8b5e4 */
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
                    /* try { // try from 02d8b598 to 02e8b5a3 has its CatchHandler @ 02d8b5e0 */
        uVar6 = **(undefined8 **)(lVar3 + 0xb8);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                    /* try { // try from 02d8b5a8 to 02e8b5ab has its CatchHandler @ 02d8b68c */
                    /* try { // try from 02d8b5ac to 02e8b5af has its CatchHandler @ 02d8b688 */
                    /* try { // try from 02d8b5b0 to 02e8b5b3 has its CatchHandler @ 02d8b67c */
                    /* try { // try from 02d8b5b4 to 02e8b5b7 has its CatchHandler @ 02d8b698 */
                    /* try { // try from 02d8b5b8 to 02e8b5bb has its CatchHandler @ 02d8b694 */
                    /* try { // try from 02d8b5bc to 02e8b5bf has its CatchHandler @ 02d8b66c */
                    /* try { // try from 02d8b5c0 to 02e8b5c3 has its CatchHandler @ 02d8b664 */
        System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_060870c0,0);
                    /* try { // try from 02d8b5c4 to 02e8b5c7 has its CatchHandler @ 02d8b65c */
                    /* try { // try from 02d8b5c8 to 02e8b5cb has its CatchHandler @ 02d8b644 */
                    /* try { // try from 02d8b5cc to 02e8b5cf has its CatchHandler @ 02d8b62c */
                    /* try { // try from 02d8b5d0 to 02e8b5d3 has its CatchHandler @ 02d8b654 */
        plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
        *plVar4 = lVar5;
                    /* try { // try from 02d8b5d4 to 02e8b5d7 has its CatchHandler @ 02d8b614 */
        thunk_FUN_028d9024(plVar4,lVar5);
      }
                    /* try { // try from 02d8b5d8 to 02e8b5db has its CatchHandler @ 02d8b608 */
      if (param_1 == 0) goto LAB_02d8b63c;
                    /* try { // try from 02d8b5dc to 02e8b5df has its CatchHandler @ 02d8b600 */
                    /* catch() { ... } // from try @ 02d8b598 with catch @ 02d8b5e0
                       try { // try from 02d8b5e0 to 02e8b6bf has its CatchHandler @ 02d8acfc */
                    /* catch() { ... } // from try @ 02d8b580 with catch @ 02d8b5e4 */
                    /* catch() { ... } // from try @ 02d8b020 with catch @ 02d8b5e8 */
                    /* catch() { ... } // from try @ 02d8b540 with catch @ 02d8b5ec */
                    /* catch() { ... } // from try @ 02d8b528 with catch @ 02d8b5f0 */
                    /* catch() { ... } // from try @ 02d8b418 with catch @ 02d8b5f4 */
                    /* catch() { ... } // from try @ 02d8b044 with catch @ 02d8b5f8 */
                    /* catch() { ... } // from try @ 02d8b024 with catch @ 02d8b5fc */
                    /* catch() { ... } // from try @ 02d8b5dc with catch @ 02d8b600 */
                    /* catch() { ... } // from try @ 02d8afd0 with catch @ 02d8b604 */
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,1,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06087068);
                    /* catch() { ... } // from try @ 02d8b5d8 with catch @ 02d8b608 */
                    /* catch() { ... } // from try @ 02d8afc4 with catch @ 02d8b60c */
                    /* catch() { ... } // from try @ 02d8afb8 with catch @ 02d8b610 */
                    /* catch() { ... } // from try @ 02d8b5d4 with catch @ 02d8b614 */
                    /* catch() { ... } // from try @ 02d8afac with catch @ 02d8b618 */
                    /* catch() { ... } // from try @ 02d8b2d0 with catch @ 02d8b61c */
                    /* catch() { ... } // from try @ 02d8af8c with catch @ 02d8b620 */
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
                    /* catch() { ... } // from try @ 02d8b43c with catch @ 02d8b624 */
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
    }
                    /* catch() { ... } // from try @ 02d8b41c with catch @ 02d8b628 */
                    /* catch() { ... } // from try @ 02d8b5cc with catch @ 02d8b62c */
                    /* catch() { ... } // from try @ 02d8b3e8 with catch @ 02d8b630 */
                    /* catch() { ... } // from try @ 02d8b064 with catch @ 02d8b634
                       catch() { ... } // from try @ 02d8b560 with catch @ 02d8b634 */
                    /* catch() { ... } // from try @ 02d8b240 with catch @ 02d8b638 */
    return;
  }
LAB_02d8b63c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02d8b164 with catch @ 02d8b63c */
  FUN_028c284c();
}

