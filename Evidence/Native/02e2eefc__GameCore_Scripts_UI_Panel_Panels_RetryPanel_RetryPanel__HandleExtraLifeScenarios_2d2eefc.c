/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$HandleExtraLifeScenarios
void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__HandleExtraLifeScenarios (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.RetryPanel.RetryPanel$$HandleExtraLifeScenarios
   void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__HandleExtraLifeScenarios
   (_GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_RetryPanel_RetryPanel__HandleExtraLifeScenarios_2d2eefc
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  code *UNRECOVERED_JUMPTABLE;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  
  puVar6 = PTR_DAT_0608a548;
  puVar5 = PTR_DAT_060713f0;
  puVar4 = PTR_DAT_060713e8;
  puVar2 = PTR_DAT_060713e0;
                    /* try { // try from 02e2ef00 to 02f2ef77 has its CatchHandler @ 02e2f060 */
  if ((bRam000000000646fc6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0608a548);
    FUN_028c25b8(PTR_DAT_0607ada0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0608a550);
                    /* try { // try from 02e2ef9c to 02f2ef9f has its CatchHandler @ 02e2f058 */
                    /* try { // try from 02e2efa0 to 02f2f043 has its CatchHandler @ 02e2ed58 */
    FUN_028c25b8(PTR_DAT_0608a558);
    bRam000000000646fc6a = 1;
  }
  puVar3 = PTR_DAT_06070fe8;
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Func_UniTask____ctor_4a5557c(uVar8,param_1,*(undefined8 *)puVar6,0);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar9,uVar8,0,0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar9,0,1,0);
  lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_0608a558;
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar10,*(undefined8 *)PTR_DAT_0607ada0);
  lVar10 = *(long *)puVar2;
                    /* try { // try from 02e2f044 to 02f2f047 has its CatchHandler @ 02e2f068 */
  if (*(int *)(lVar10 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02e2eeac with catch @ 02e2f048
                       try { // try from 02e2f048 to 02f2f08b has its CatchHandler @ 02e2ed58 */
                    /* catch() { ... } // from try @ 02e2ee94 with catch @ 02e2f04c */
    FUN_028c272c(lVar10);
                    /* catch() { ... } // from try @ 02e2ee70 with catch @ 02e2f050 */
    lVar10 = *(long *)puVar2;
  }
  puVar6 = PTR_DAT_06072c60;
                    /* catch() { ... } // from try @ 02e2edf8 with catch @ 02e2f054 */
                    /* catch() { ... } // from try @ 02e2ede8 with catch @ 02e2f058
                       catch() { ... } // from try @ 02e2ef9c with catch @ 02e2f058 */
                    /* catch() { ... } // from try @ 02e2ee34 with catch @ 02e2f05c */
  lVar15 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
                    /* catch() { ... } // from try @ 02e2ef00 with catch @ 02e2f060 */
  if (lVar15 == 0) {
                    /* catch() { ... } // from try @ 02e2edec with catch @ 02e2f068
                       catch() { ... } // from try @ 02e2f044 with catch @ 02e2f068 */
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c(lVar10);
      lVar10 = *(long *)puVar2;
    }
    uVar9 = **(undefined8 **)(lVar10 + 0xb8);
    lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02e2f08c to 02f2f0a3 has its CatchHandler @ 02e2f29c */
                    /* try { // try from 02e2f0a4 to 02f2f16b has its CatchHandler @ 02e2ed58 */
    System_Func_UniTask____ctor_4a5557c(lVar15,uVar9,*(undefined8 *)PTR_DAT_0608a550,0);
    plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar11 = lVar15;
    thunk_FUN_028d9024(plVar11,lVar15);
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar10,uVar8,lVar15,1,0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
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
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  lVar15 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  if (lVar15 != 0) {
    lVar15 = *(long *)puVar2;
    if (*(int *)(lVar15 + 0xe0) == 0) {
      FUN_028c272c();
      lVar15 = *(long *)puVar2;
    }
    if (**(long **)(lVar15 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar15 + 0xb8),uVar8,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar10 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar10 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar7 & 1) != 0) {
    lVar15 = *(long *)puVar2;
    if (*(int *)(lVar15 + 0xe0) == 0) {
      FUN_028c272c();
      lVar15 = *(long *)puVar2;
    }
    lVar12 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
    if (lVar12 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar12 + 0x18)) {
      if (*(int *)(lVar15 + 0xe0) == 0) {
        FUN_028c272c();
        lVar15 = *(long *)puVar2;
        lVar12 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
        if (lVar12 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar12 + 0x10) == 0) ||
         (lVar13 = *(long *)(*(long *)(lVar12 + 0x10) + 0x28), lVar13 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar13 + 0x10) != '\0') {
        if (*(int *)(lVar15 + 0xe0) == 0) {
          FUN_028c272c();
          lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar12 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar12,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe0) == 0) {
    FUN_028c272c();
    lVar15 = *(long *)puVar2;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar15 + 0xb8),lVar10,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar10);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar11 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar11 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar11;
  if ((uVar7 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar11);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar11 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*plVar11 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar10 = *plVar11;
      plVar14 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (plVar14 != (long *)0x0) {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *plVar11;
          plVar14 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (plVar14 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar14[2] == '\0') {
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            plVar14 = *(long **)(*(long *)(*plVar11 + 0xb8) + 0x10);
            if (plVar14 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar14 + 0x178);
          uVar8 = *(undefined8 *)(*plVar14 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *plVar11;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar10 + 0xb8) + 0x10) == 0) {
        lVar10 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *(long *)puVar2;
        }
        lVar10 = **(long **)(lVar10 + 0xb8);
        if (lVar10 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x18);
          plVar14 = *(long **)(lVar10 + 0x40);
          uVar8 = *(undefined8 *)(lVar10 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar14,uVar8);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar11);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar11 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) == 0) {
    return;
  }
  lVar10 = *plVar11;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *plVar11;
  }
  lVar15 = *(long *)(lVar10 + 0xb8);
  plVar14 = *(long **)(lVar15 + 0x10);
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar11 = (long *)plVar14[7];
      if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar11 + 0x1b8))(plVar11,0,0,*(undefined8 *)(*plVar11 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar15 = *(long *)(*plVar11 + 0xb8);
  }
  plVar11 = *(long **)(lVar15 + 0x10);
  if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

