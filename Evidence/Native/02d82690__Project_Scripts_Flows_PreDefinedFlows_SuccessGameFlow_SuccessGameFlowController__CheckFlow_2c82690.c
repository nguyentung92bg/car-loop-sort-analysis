/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$CheckFlow
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CheckFlow (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$CheckFlow
   void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CheckFlow
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CheckFlow_2c82690
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f6c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f6c8 = 1;
  }
  _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__WaitForLevelEndOperations_2c82728
            (param_1,param_2);
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  uVar7 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar6,0);
  puVar5 = PTR_DAT_06086d68;
  puVar4 = PTR_DAT_06086d58;
  puVar3 = PTR_DAT_06086d50;
  puVar2 = PTR_DAT_060713f0;
  puVar1 = PTR_DAT_06070fe8;
  if ((uVar7 & 1) != 0) {
    if ((bRam000000000646f6cf & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06086d50);
      FUN_028c25b8(PTR_DAT_06086d58);
      FUN_028c25b8(PTR_DAT_060713f0);
      FUN_028c25b8(PTR_DAT_06086d68);
      bRam000000000646f6cf = 1;
    }
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Func_UniTask____ctor_4a5557c(uVar6,0,*(undefined8 *)puVar5,0);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (&uStack_80,param_1,2,0,uVar6,0,0,*(undefined8 *)puVar4);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,&stack0xffffffffffffffa0,*(undefined8 *)puVar3);
    return;
  }
  if ((bRam000000000646f6ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06073888);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06086d70);
    FUN_028c25b8(PTR_DAT_06086d78);
    bRam000000000646f6ce = 1;
  }
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06086d78;
  if (lVar8 != 0) {
    uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar8,*(undefined8 *)PTR_DAT_06073888);
    lVar8 = *(long *)puVar1;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
      lVar8 = *(long *)puVar1;
    }
    lVar10 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar10 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c(lVar8);
        lVar8 = *(long *)puVar1;
      }
      uVar11 = **(undefined8 **)(lVar8 + 0xb8);
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
      System_Func_UniTask____ctor_4a5557c(lVar10,uVar11,*(undefined8 *)PTR_DAT_06086d70,0);
      plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar9 = lVar10;
      thunk_FUN_028d9024(plVar9,lVar10);
    }
    puVar1 = PTR_DAT_06086da0;
    if (param_1 != 0) {
      if ((bRam000000000646f6d0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06086d50);
        FUN_028c25b8(PTR_DAT_06086d58);
        FUN_028c25b8(PTR_DAT_060713f0);
        FUN_028c25b8(PTR_DAT_06086da8);
        FUN_028c25b8(PTR_DAT_06086da0);
        bRam000000000646f6d0 = 1;
      }
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Object___ctor_4ef61b4(lVar8,0);
      puVar4 = PTR_DAT_06086da8;
      puVar3 = PTR_DAT_06086d58;
      puVar2 = PTR_DAT_06086d50;
      puVar1 = PTR_DAT_060713f0;
      if (lVar8 != 0) {
        *(undefined8 *)(lVar8 + 0x10) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x10),uVar6);
        *(undefined1 *)(lVar8 + 0x18) = 1;
        *(long *)(lVar8 + 0x20) = param_1;
        thunk_FUN_028d9024((long *)(lVar8 + 0x20),param_1);
        *(long *)(lVar8 + 0x28) = lVar10;
        thunk_FUN_028d9024((long *)(lVar8 + 0x28),lVar10);
        *(undefined1 *)(lVar8 + 0x30) = 1;
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Func_UniTask____ctor_4a5557c(uVar6,lVar8,*(undefined8 *)puVar4,0);
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                  (&uStack_a0,param_1,1,0,uVar6,0,0,*(undefined8 *)puVar3);
        uStack_78 = uStack_98;
        uStack_80 = uStack_a0;
        uStack_68 = uStack_88;
        uStack_70 = uStack_90;
        _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                  (param_1,&uStack_80,*(undefined8 *)puVar2);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

