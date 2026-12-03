/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToActivateLiveEventTutorial
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, int32_t eventType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$TryToActivateLiveEventTutorial
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, int32_t eventType,
   const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToActivateLiveEventTutorial_2c8e970
               (undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined1 auStack_58 [32];
  ulong uStack_38;
  long *plStack_30;
  undefined8 uStack_28;
  
  uVar2 = param_1;
  if ((bRam000000000646f73e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087068);
    uVar2 = FUN_028c25b8(PTR_DAT_0607d7a8);
    bRam000000000646f73e = 1;
  }
  _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial_2c8ea80
            (&uStack_38,uVar2,param_2);
  if ((uStack_38 & 1) != 0) {
    if (plStack_30 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plStack_30;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607d7a8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
          goto LAB_02d8ea28;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plStack_30,*(long *)PTR_DAT_0607d7a8,1);
LAB_02d8ea28:
    uVar1 = (*(code *)*puVar3)(plStack_30,puVar3[1]);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (auStack_58,param_1,uVar1,plStack_30,uStack_28,0,0,*(undefined8 *)PTR_DAT_06087068);
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__AddToTutorialQueue_2c8e718
              (param_1,auStack_58);
  }
  return;
}

