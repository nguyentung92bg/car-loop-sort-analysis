/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowRescuedPurchaseRewards
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowRescuedPurchaseRewards (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToShowRescuedPurchaseRewards
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowRescuedPurchaseRewards
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToShowRescuedPurchaseRewards_2c8b308
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060740c0;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02d8b318 to 02e8b31b has its CatchHandler @ 02d8b650 */
                    /* try { // try from 02d8b31c to 02e8b32b has its CatchHandler @ 02d8b690 */
                    /* try { // try from 02d8b32c to 02e8b3b3 has its CatchHandler @ 02d8acfc */
  if ((bRam000000000646f722 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060870b8);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f722 = 1;
  }
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02d8b3b4 to 02e8b3bb has its CatchHandler @ 02d8b64c */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02d8b3cc to 02e8b3d7 has its CatchHandler @ 02d8b648 */
    if (lVar4 == 0) {
LAB_02d8b4c0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
                      (lVar4,0);
    puVar1 = PTR_DAT_06087058;
    if ((uVar3 & 1) != 0) {
      lVar4 = *(long *)PTR_DAT_06087058;
                    /* try { // try from 02d8b3e8 to 02e8b3eb has its CatchHandler @ 02d8b630 */
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
                    /* try { // try from 02d8b3fc to 02e8b403 has its CatchHandler @ 02d8b654 */
      lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
      if (lVar7 == 0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
                    /* try { // try from 02d8b418 to 02e8b41b has its CatchHandler @ 02d8b5f4 */
                    /* try { // try from 02d8b41c to 02e8b437 has its CatchHandler @ 02d8b628 */
        uVar6 = **(undefined8 **)(lVar4 + 0xb8);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                    /* try { // try from 02d8b43c to 02e8b447 has its CatchHandler @ 02d8b624 */
        System_Func_UniTask____ctor_4a5557c(lVar7,uVar6,*(undefined8 *)PTR_DAT_060870b8,0);
        plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
        *plVar5 = lVar7;
        thunk_FUN_028d9024(plVar5,lVar7);
      }
                    /* try { // try from 02d8b45c to 02e8b50f has its CatchHandler @ 02d8b658 */
      if (param_1 == 0) goto LAB_02d8b4c0;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,5,0,lVar7,0,0,*(undefined8 *)PTR_DAT_06087068);
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)PTR_DAT_06087060);
    }
  }
  return;
}

