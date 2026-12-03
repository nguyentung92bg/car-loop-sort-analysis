/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$CreationOrderExists
bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CreationOrderExists (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$CreationOrderExists
   bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CreationOrderExists
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o command, const MethodInfo*
   method); */

bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__CreationOrderExists_2c8cda8
               (long param_1,long param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  if ((bRam000000000646f783 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087198,uVar1);
    bRam000000000646f783 = 1;
  }
  lVar4 = *(long *)(lVar4 + 0x20);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      bVar2 = false;
    }
    else {
      iVar3 = System_Array__IndexOf_Int32Enum__32d4224
                        (*(undefined8 *)(lVar4 + 0x10),uVar1,0,*(int *)(lVar4 + 0x18),
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06087198 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                    0xc0) + 0x158));
      bVar2 = iVar3 != -1;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

