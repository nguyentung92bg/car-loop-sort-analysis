/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToPlayLiveEventsAnimations
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToPlayLiveEventsAnimations (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToPlayLiveEventsAnimations
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToPlayLiveEventsAnimations
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToPlayLiveEventsAnimations_2c8b07c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060870a0;
  if ((bRam000000000646f726 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087060);
    FUN_028c25b8(PTR_DAT_06087068);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060870a8);
    FUN_028c25b8(PTR_DAT_060870a0);
    bRam000000000646f726 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_060870a8;
  puVar3 = PTR_DAT_06087068;
  puVar2 = PTR_DAT_06087060;
  puVar1 = PTR_DAT_060713f0;
  if (lVar5 != 0) {
                    /* try { // try from 02d8b110 to 02e8b14b has its CatchHandler @ 02d8b6a8 */
    *(undefined8 *)(lVar5 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_1);
    *(undefined8 *)(lVar5 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Func_UniTask____ctor_4a5557c(uVar6,lVar5,*(undefined8 *)puVar4,0);
                    /* try { // try from 02d8b164 to 02e8b167 has its CatchHandler @ 02d8b63c */
                    /* try { // try from 02d8b168 to 02e8b177 has its CatchHandler @ 02d8b684 */
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_80,param_1,6,0,uVar6,0,0,*(undefined8 *)puVar3);
                    /* try { // try from 02d8b198 to 02e8b19b has its CatchHandler @ 02d8b6a8 */
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&uStack_60,*(undefined8 *)puVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

