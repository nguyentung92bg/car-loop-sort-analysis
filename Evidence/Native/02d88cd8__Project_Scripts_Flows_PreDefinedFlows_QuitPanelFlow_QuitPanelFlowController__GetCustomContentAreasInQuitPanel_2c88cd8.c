/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$GetCustomContentAreasInQuitPanel
System_Collections_Generic_IEnumerable_IQuitPanelCustomContentHolder__o* _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__GetCustomContentAreasInQuitPanel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$GetCustomContentAreasInQuitPanel
   System_Collections_Generic_IEnumerable_IQuitPanelCustomContentHolder__o*
   _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__GetCustomContentAreasInQuitPanel
   (const MethodInfo* method); */

long _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__GetCustomContentAreasInQuitPanel_2c88cd8
               (void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06086fd8;
  if ((bRam000000000646f705 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086fd8);
    bRam000000000646f705 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  return lVar3;
}

