/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowNoAdsPanel>g__ShowNoAdsPanel|19_1
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowNoAdsPanel_g__ShowNoAdsPanel_19_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<TryToShowNoAdsPanel>g__ShowNoAdsPanel|19_1
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowNoAdsPanel_g__ShowNoAdsPanel_19_1
   (const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___TryToShowNoAdsPanel_g__ShowNoAdsPanel_19_1_2c8eec0
               (void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  puVar3 = PTR_DAT_06087270;
  puVar2 = PTR_DAT_06070fe8;
                    /* try { // try from 02d8eed0 to 02e8eed3 has its CatchHandler @ 02d8f150 */
                    /* try { // try from 02d8eed8 to 02e8eee3 has its CatchHandler @ 02d8f158 */
  if ((bRam000000000646f743 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d8eef8 to 02e8efc3 has its CatchHandler @ 02d8f16c */
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076580);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06087278);
    FUN_028c25b8(PTR_DAT_06087270);
    bRam000000000646f743 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar8,0);
  lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if ((lVar9 == 0) ||
     (uVar10 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                         (lVar9,*(undefined8 *)PTR_DAT_06076580), puVar5 = PTR_DAT_06087278,
     puVar4 = PTR_DAT_06072c60, puVar3 = PTR_DAT_060713f0, puVar2 = PTR_DAT_060713e8, lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar14 = (undefined8 *)(lVar8 + 0x10);
  *puVar14 = uVar10;
  thunk_FUN_028d9024(puVar14,uVar10);
  uVar15 = *puVar14;
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar10,lVar8,*(undefined8 *)puVar5,0);
                    /* try { // try from 02d8efd4 to 02e8f05b has its CatchHandler @ 02d8f170 */
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar8,uVar15,uVar10,1,0);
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  lVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar8);
  if (lVar9 != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar9 + 0xb8),uVar10,*(undefined8 *)PTR_DAT_060762b8);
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar6 & 1) != 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar11 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar11 + 0x18)) {
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar2;
        lVar11 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar11 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar11 + 0x10) == 0) ||
         (lVar12 = *(long *)(*(long *)(lVar11 + 0x10) + 0x28), lVar12 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar12 + 0x10) != '\0') {
        if (*(int *)(lVar9 + 0xe0) == 0) {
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
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar2;
  }
  if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar9 + 0xb8),lVar8,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar7 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar7 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar7;
  if ((uVar6 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar7);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar6 & 1) != 0) {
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
          uVar10 = *(undefined8 *)(*plVar13 + 0x180);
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
          uVar10 = *(undefined8 *)(lVar8 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar13,uVar10);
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
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar8 = *plVar7;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *plVar7;
  }
  lVar9 = *(long *)(lVar8 + 0xb8);
  plVar13 = *(long **)(lVar9 + 0x10);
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
    lVar9 = *(long *)(*plVar7 + 0xb8);
  }
  plVar7 = *(long **)(lVar9 + 0x10);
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

