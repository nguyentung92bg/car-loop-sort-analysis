/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowSeasonalPassEntrancePanel>g__Open|35_1
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowSeasonalPassEntrancePanel_g__Open_35_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowSeasonalPassEntrancePanel>g__Open|35_1
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowSeasonalPassEntrancePanel_g__Open_35_1
   (const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowSeasonalPassEntrancePanel_g__Open_35_1_2c8f77c
               (void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  long lVar11;
  long lVar12;
  long *plVar13;
  
  puVar2 = PTR_DAT_06070fe8;
                    /* try { // try from 02d8f798 to 02e8f79f has its CatchHandler @ 02d8f7ec */
  if ((bRam000000000646f74b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d8f7b0 to 02e8f7bb has its CatchHandler @ 02d8f7e8 */
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607ca40);
    FUN_028c25b8(PTR_DAT_0607c7e0);
                    /* try { // try from 02d8f7d4 to 02e8f7d7 has its CatchHandler @ 02d8f820 */
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 02d8f7d8 to 02e8f7db has its CatchHandler @ 02d8f828 */
                    /* try { // try from 02d8f7dc to 02e8f7df has its CatchHandler @ 02d8f818 */
    bRam000000000646f74b = 1;
  }
                    /* try { // try from 02d8f7e0 to 02e8f7e3 has its CatchHandler @ 02d8f814 */
                    /* try { // try from 02d8f7e4 to 02e8f7e7 has its CatchHandler @ 02d8f808 */
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713e8;
                    /* catch() { ... } // from try @ 02d8f7b0 with catch @ 02d8f7e8
                       try { // try from 02d8f7e8 to 02e8f847 has its CatchHandler @ 02d8f2a0 */
  if (lVar8 == 0) {
LAB_02d8f8bc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02d8f798 with catch @ 02d8f7ec */
                    /* catch() { ... } // from try @ 02d8f374 with catch @ 02d8f7f0 */
                    /* catch() { ... } // from try @ 02d8f778 with catch @ 02d8f7f4 */
                    /* catch() { ... } // from try @ 02d8f760 with catch @ 02d8f7f8 */
                    /* catch() { ... } // from try @ 02d8f544 with catch @ 02d8f7fc */
                    /* catch() { ... } // from try @ 02d8f37c with catch @ 02d8f800 */
                    /* catch() { ... } // from try @ 02d8f354 with catch @ 02d8f804 */
                    /* catch() { ... } // from try @ 02d8f7e4 with catch @ 02d8f808 */
  uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar8,*(undefined8 *)PTR_DAT_0607ca40);
                    /* catch() { ... } // from try @ 02d8f54c with catch @ 02d8f80c */
                    /* catch() { ... } // from try @ 02d8f528 with catch @ 02d8f810 */
                    /* catch() { ... } // from try @ 02d8f7e0 with catch @ 02d8f814 */
                    /* catch() { ... } // from try @ 02d8f7dc with catch @ 02d8f818 */
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* catch() { ... } // from try @ 02d8f508 with catch @ 02d8f81c */
                    /* catch() { ... } // from try @ 02d8f7d4 with catch @ 02d8f820 */
                    /* catch() { ... } // from try @ 02d8f39c with catch @ 02d8f824 */
                    /* catch() { ... } // from try @ 02d8f514 with catch @ 02d8f828
                       catch() { ... } // from try @ 02d8f7d8 with catch @ 02d8f828 */
                    /* catch() { ... } // from try @ 02d8f56c with catch @ 02d8f82c */
                    /* catch() { ... } // from try @ 02d8f45c with catch @ 02d8f830
                       catch() { ... } // from try @ 02d8f62c with catch @ 02d8f830 */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar10,uVar9,0,1,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02d8f848 to 02e8f85f has its CatchHandler @ 02d8f93c */
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar10,0,1,0);
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
                    /* try { // try from 02d8f860 to 02e8f92b has its CatchHandler @ 02d8f2a0 */
  if (lVar8 == 0) goto LAB_02d8f8bc;
  uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar8,*(undefined8 *)PTR_DAT_0607c7e0);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar8,uVar9,0,1,0);
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762b0);
    FUN_028c25b8(PTR_DAT_060762b8);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc8b = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  lVar6 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  if (lVar6 != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar6 + 0xb8),uVar9,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar8 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar8 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar5 & 1) != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar11 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar11 + 0x18)) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar11 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar11 + 0x10) == 0) ||
         (lVar12 = *(long *)(*(long *)(lVar11 + 0x10) + 0x28), lVar12 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar12 + 0x10) != '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar11 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar11,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  if (**(long **)(lVar6 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar6 + 0xb8),lVar8,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar7 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar7 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar7;
  if ((uVar5 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar7);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*plVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar8 = *plVar7;
      plVar13 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (plVar13 != (long *)0x0) {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *plVar7;
          plVar13 = *(long **)(*(long *)(lVar8 + 0xb8) + 0x10);
          if (plVar13 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar13[2] == '\0') {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar13 = *(long **)(*(long *)(*plVar7 + 0xb8) + 0x10);
            if (plVar13 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar13 + 0x178);
          uVar9 = *(undefined8 *)(*plVar13 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *plVar7;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar8 + 0xb8) + 0x10) == 0) {
        lVar8 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar2;
        }
        lVar8 = **(long **)(lVar8 + 0xb8);
        if (lVar8 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x18);
          plVar13 = *(long **)(lVar8 + 0x40);
          uVar9 = *(undefined8 *)(lVar8 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar13,uVar9);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar7);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar7 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  lVar8 = *plVar7;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *plVar7;
  }
  lVar6 = *(long *)(lVar8 + 0xb8);
  plVar13 = *(long **)(lVar6 + 0x10);
  if (plVar13 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
       (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar7 = (long *)plVar13[7];
      if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)(*plVar7 + 0xb8);
  }
  plVar7 = *(long **)(lVar6 + 0x10);
  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

