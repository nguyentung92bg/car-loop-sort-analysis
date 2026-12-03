/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$TryToResetCameraPosition
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToResetCameraPosition (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$TryToResetCameraPosition
   void 
   _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToResetCameraPosition
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__TryToResetCameraPosition_2c84d60
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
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
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f6e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086e40);
    FUN_028c25b8(PTR_DAT_06086e48);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06086e60);
    FUN_028c25b8(PTR_DAT_06086e38);
    bRam000000000646f6e5 = 1;
  }
  puVar2 = PTR_DAT_06086e38;
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 != 0) {
    if (*(char *)(lVar4 + 0x60) != '\0') {
      *(undefined1 *)(lVar4 + 0x60) = 0;
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar5 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
      if (lVar5 == 0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        uVar6 = **(undefined8 **)(lVar4 + 0xb8);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
        System_Func_UniTask____ctor_4a5557c(lVar5,uVar6,*(undefined8 *)PTR_DAT_06086e60,0);
        plVar3 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
        *plVar3 = lVar5;
        thunk_FUN_028d9024(plVar3,lVar5);
      }
      puVar1 = PTR_DAT_06086e40;
      if (param_1 == 0) goto LAB_02d84ed8;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
                (&uStack_70,param_1,7,0,lVar5,0,0,*(undefined8 *)PTR_DAT_06086e48);
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
                (param_1,&uStack_50,*(undefined8 *)puVar1);
    }
    return;
  }
LAB_02d84ed8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

