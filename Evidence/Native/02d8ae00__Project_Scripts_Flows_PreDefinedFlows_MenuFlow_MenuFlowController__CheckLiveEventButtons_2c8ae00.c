/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$CheckLiveEventButtons
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CheckLiveEventButtons (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$CheckLiveEventButtons
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CheckLiveEventButtons
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CheckLiveEventButtons_2c8ae00
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06087058;
                    /* try { // try from 02d8ae14 to 02e8af17 has its CatchHandler @ 02d8b6a8 */
  if ((bRam000000000646f720 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06087088);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f720 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x28);
  if (lVar4 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar2 + 0xb8);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(lVar4,uVar5,*(undefined8 *)PTR_DAT_06087088,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
    *plVar3 = lVar4;
    thunk_FUN_028d9024(plVar3,lVar4);
  }
  puVar1 = PTR_DAT_06087060;
  if (param_1 != 0) {
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_70,param_1,10,0,lVar4,0,0,*(undefined8 *)PTR_DAT_06087068);
                    /* try { // try from 02d8af28 to 02e8af47 has its CatchHandler @ 02d8b6a4 */
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_50,*(undefined8 *)puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

