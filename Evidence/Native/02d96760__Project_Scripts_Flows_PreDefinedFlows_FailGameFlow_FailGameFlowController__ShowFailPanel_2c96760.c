/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$ShowFailPanel
void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__ShowFailPanel (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$ShowFailPanel
   void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__ShowFailPanel
   (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__ShowFailPanel_2c96760
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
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
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646f78a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060873b8);
    FUN_028c25b8(PTR_DAT_060873c0);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060873c8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060873d0);
    FUN_028c25b8(PTR_DAT_060873d8);
    bRam000000000646f78a = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060873d8;
  if (lVar2 != 0) {
    uVar3 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar2,*(undefined8 *)PTR_DAT_060873c8);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c(lVar2);
      lVar2 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
    if (lVar5 == 0) {
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c(lVar2);
        lVar2 = *(long *)puVar1;
      }
      uVar6 = **(undefined8 **)(lVar2 + 0xb8);
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
      System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_060873d0,0);
                    /* try { // try from 02d9687c to 02e969bf has its CatchHandler @ 02d9687c
                       catch() { ... } // from try @ 02d9687c with catch @ 02d9687c
                       catch() { ... } // from try @ 02d969e8 with catch @ 02d9687c
                       catch() { ... } // from try @ 02d96a38 with catch @ 02d9687c
                       catch() { ... } // from try @ 02d96a78 with catch @ 02d9687c */
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar4 = lVar5;
      thunk_FUN_028d9024(plVar4,lVar5);
    }
    puVar1 = PTR_DAT_060873b8;
    if (param_1 != 0) {
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,1,uVar3,lVar5,0,0,*(undefined8 *)PTR_DAT_060873c0);
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)puVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

