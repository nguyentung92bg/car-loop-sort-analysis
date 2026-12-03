/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowProfileRewardPanel>g__TryToShow|24_1
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowProfileRewardPanel_g__TryToShow_24_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowProfileRewardPanel>g__TryToShow|24_1
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowProfileRewardPanel_g__TryToShow_24_1
   (const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowProfileRewardPanel_g__TryToShow_24_1_2c8f108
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
  
                    /* try { // try from 02d8f114 to 02e8f11b has its CatchHandler @ 02d8f14c */
  if ((bRam000000000646f745 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d8f12c to 02e8f137 has its CatchHandler @ 02d8f148 */
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* try { // try from 02d8f13c to 02e8f13f has its CatchHandler @ 02d8f168 */
    FUN_028c25b8(PTR_DAT_06087280);
                    /* try { // try from 02d8f140 to 02e8f143 has its CatchHandler @ 02d8f174 */
                    /* try { // try from 02d8f144 to 02e8f147 has its CatchHandler @ 02d8f160 */
                    /* catch() { ... } // from try @ 02d8f12c with catch @ 02d8f148
                       try { // try from 02d8f148 to 02e8f18b has its CatchHandler @ 02d8eda0 */
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* catch() { ... } // from try @ 02d8f114 with catch @ 02d8f14c */
                    /* catch() { ... } // from try @ 02d8eed0 with catch @ 02d8f150 */
    bRam000000000646f745 = 1;
  }
                    /* catch() { ... } // from try @ 02d8ee80 with catch @ 02d8f154 */
                    /* catch() { ... } // from try @ 02d8eed8 with catch @ 02d8f158 */
  lVar7 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
                    /* catch() { ... } // from try @ 02d8eea8 with catch @ 02d8f15c */
  if (lVar7 == 0) {
LAB_02d8f1fc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02d8f144 with catch @ 02d8f160 */
                    /* catch() { ... } // from try @ 02d8ee84 with catch @ 02d8f164 */
  if (*(long *)(lVar7 + 0x20) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 02d8f13c with catch @ 02d8f168 */
                    /* catch() { ... } // from try @ 02d8eef8 with catch @ 02d8f16c */
                    /* catch() { ... } // from try @ 02d8efd4 with catch @ 02d8f170 */
                    /* catch() { ... } // from try @ 02d8ee38 with catch @ 02d8f174
                       catch() { ... } // from try @ 02d8f140 with catch @ 02d8f174 */
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713e8;
  if (lVar7 == 0) goto LAB_02d8f1fc;
                    /* try { // try from 02d8f18c to 02e8f1a3 has its CatchHandler @ 02d8f280 */
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar7,*(undefined8 *)PTR_DAT_06087280);
                    /* try { // try from 02d8f1a4 to 02e8f26f has its CatchHandler @ 02d8eda0 */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar8,0,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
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

