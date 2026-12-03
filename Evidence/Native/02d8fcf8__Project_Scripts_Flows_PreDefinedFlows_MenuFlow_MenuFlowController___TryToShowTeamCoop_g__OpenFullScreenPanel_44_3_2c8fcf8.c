/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowTeamCoop>g__OpenFullScreenPanel|44_3
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowTeamCoop_g__OpenFullScreenPanel_44_3 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowTeamCoop>g__OpenFullScreenPanel|44_3
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowTeamCoop_g__OpenFullScreenPanel_44_3
   (const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowTeamCoop_g__OpenFullScreenPanel_44_3_2c8fcf8
               (void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646f751 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607b160);
                    /* try { // try from 02d8fd3c to 02e8fd43 has its CatchHandler @ 02d8fd7c */
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646f751 = 1;
  }
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713e8;
                    /* try { // try from 02d8fd54 to 02e8fd5f has its CatchHandler @ 02d8fd78 */
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02d8fd64 to 02e8fd67 has its CatchHandler @ 02d8fda8 */
                    /* try { // try from 02d8fd68 to 02e8fd6b has its CatchHandler @ 02d8fda4 */
                    /* try { // try from 02d8fd6c to 02e8fd6f has its CatchHandler @ 02d8fda0 */
                    /* try { // try from 02d8fd70 to 02e8fd73 has its CatchHandler @ 02d8fd9c */
                    /* try { // try from 02d8fd74 to 02e8fd77 has its CatchHandler @ 02d8fd90 */
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar7,*(undefined8 *)PTR_DAT_0607b160);
                    /* catch() { ... } // from try @ 02d8fd54 with catch @ 02d8fd78
                       try { // try from 02d8fd78 to 02e8fdc7 has its CatchHandler @ 02d8f9fc */
                    /* catch() { ... } // from try @ 02d8fd3c with catch @ 02d8fd7c */
                    /* catch() { ... } // from try @ 02d8faf8 with catch @ 02d8fd80 */
                    /* catch() { ... } // from try @ 02d8fab0 with catch @ 02d8fd84 */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02d8fb00 with catch @ 02d8fd88 */
                    /* catch() { ... } // from try @ 02d8fad0 with catch @ 02d8fd8c */
                    /* catch() { ... } // from try @ 02d8fd74 with catch @ 02d8fd90 */
                    /* catch() { ... } // from try @ 02d8fab4 with catch @ 02d8fd94 */
                    /* catch() { ... } // from try @ 02d8fa90 with catch @ 02d8fd98 */
                    /* catch() { ... } // from try @ 02d8fd70 with catch @ 02d8fd9c */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar8,0,1,0);
                    /* catch() { ... } // from try @ 02d8fd6c with catch @ 02d8fda0 */
                    /* catch() { ... } // from try @ 02d8fd68 with catch @ 02d8fda4 */
                    /* catch() { ... } // from try @ 02d8fd64 with catch @ 02d8fda8 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02d8fb20 with catch @ 02d8fdac */
    FUN_028c272c();
  }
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
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  lVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  if (lVar5 != 0) {
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar5 + 0xb8),uVar8,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar7 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar4 & 1) != 0) {
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
    if (lVar9 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar9 + 0x18)) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
        lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar9 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar9 + 0x10) == 0) ||
         (lVar10 = *(long *)(*(long *)(lVar9 + 0x10) + 0x28), lVar10 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar10 + 0x10) != '\0') {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar9 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar9,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar5 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar6 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar6 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar6;
  if ((uVar4 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar6);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*plVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar7 = *plVar6;
      plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (plVar11 != (long *)0x0) {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *plVar6;
          plVar11 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar11 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar11[2] == '\0') {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            plVar11 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
            if (plVar11 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar11 + 0x178);
          uVar8 = *(undefined8 *)(*plVar11 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar6;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
        lVar7 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = **(long **)(lVar7 + 0xb8);
        if (lVar7 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
          plVar11 = *(long **)(lVar7 + 0x40);
          uVar8 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar11,uVar8);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar6);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar7 = *plVar6;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *plVar6;
  }
  lVar5 = *(long *)(lVar7 + 0xb8);
  plVar11 = *(long **)(lVar5 + 0x10);
  if (plVar11 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
       (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar6 = (long *)plVar11[7];
      if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)(*plVar6 + 0xb8);
  }
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

