/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$LoadNextLevel
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__LoadNextLevel (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$LoadNextLevel
   void 
   _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__LoadNextLevel
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__LoadNextLevel_2c8289c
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
  
  puVar4 = PTR_DAT_06086d68;
  puVar3 = PTR_DAT_06086d58;
  puVar2 = PTR_DAT_06086d50;
  puVar1 = PTR_DAT_060713f0;
  if ((bRam000000000646f6cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086d50);
    FUN_028c25b8(PTR_DAT_06086d58);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06086d68);
    bRam000000000646f6cf = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02d82930 to 02e829b3 has its CatchHandler @ 02d82930
                       catch() { ... } // from try @ 02d82930 with catch @ 02d82930
                       catch() { ... } // from try @ 02d82c64 with catch @ 02d82930
                       catch() { ... } // from try @ 02d82d70 with catch @ 02d82930
                       catch() { ... } // from try @ 02d82df0 with catch @ 02d82930
                       catch() { ... } // from try @ 02d82ed4 with catch @ 02d82930 */
  System_Func_UniTask____ctor_4a5557c(uVar5,0,*(undefined8 *)puVar4,0);
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
            (&uStack_80,param_1,2,0,uVar5,0,0,*(undefined8 *)puVar3);
  uStack_58 = uStack_78;
  uStack_60 = uStack_80;
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
            (param_1,&uStack_60,*(undefined8 *)puVar2);
  return;
}

