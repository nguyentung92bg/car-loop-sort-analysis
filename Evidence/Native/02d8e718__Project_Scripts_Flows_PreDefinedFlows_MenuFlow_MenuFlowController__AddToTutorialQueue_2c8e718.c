/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$AddToTutorialQueue
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__AddToTutorialQueue (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o commandTemplate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$AddToTutorialQueue
   void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__AddToTutorialQueue
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o commandTemplate, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__AddToTutorialQueue_2c8e718
               (long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646f73a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087168);
    bRam000000000646f73a = 1;
  }
  uStack_38 = param_2[1];
  uStack_40 = *param_2;
  uStack_28 = param_2[3];
  uStack_30 = param_2[2];
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x10);
    lVar4 = *(long *)PTR_DAT_06087168;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        lVar3 = lVar3 + (long)(int)uVar1 * 0x20;
        *(undefined8 *)(lVar3 + 0x28) = uStack_38;
        *(undefined8 *)(lVar3 + 0x20) = uStack_40;
        *(undefined8 *)(lVar3 + 0x38) = uStack_28;
        *(undefined8 *)(lVar3 + 0x30) = uStack_30;
        thunk_FUN_028d9024(lVar3 + 0x20,0);
      }
      else {
        System_Collections_Generic_List_CommandTemplate_Int32Enum____AddWithResize_34c60ec
                  (lVar2,&uStack_40,
                   *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

