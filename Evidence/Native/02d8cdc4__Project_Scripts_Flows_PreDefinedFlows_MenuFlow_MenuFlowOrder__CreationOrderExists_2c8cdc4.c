/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowOrder$$CreationOrderExists
bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__CreationOrderExists (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowOrder$$CreationOrderExists
   bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__CreationOrderExists
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder_o* __this, int32_t type, const
   MethodInfo* method); */

bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__CreationOrderExists_2c8cdc4
               (long param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam000000000646f783 & 1) == 0) {
                    /* try { // try from 02d8cde0 to 02e8ce7f has its CatchHandler @ 02d8cde0
                       catch() { ... } // from try @ 02d8cde0 with catch @ 02d8cde0
                       catch() { ... } // from try @ 02d8ce88 with catch @ 02d8cde0
                       catch() { ... } // from try @ 02d8cef8 with catch @ 02d8cde0
                       catch() { ... } // from try @ 02d8cf18 with catch @ 02d8cde0
                       catch() { ... } // from try @ 02d8cf58 with catch @ 02d8cde0 */
    FUN_028c25b8(PTR_DAT_06087198);
    bRam000000000646f783 = 1;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = System_Array__IndexOf_Int32Enum__32d4224
                        (*(undefined8 *)(lVar3 + 0x10),param_2,0,*(int *)(lVar3 + 0x18),
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06087198 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                    0xc0) + 0x158));
      bVar1 = iVar2 != -1;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

