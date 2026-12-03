/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<ShowMapPanel>g__Show|10_1
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_g__Show_10_1 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<ShowMapPanel>g__Show|10_1
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_g__Show_10_1
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_g__Show_10_1_2ab2a38
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *UNRECOVERED_JUMPTABLE;
  long lVar13;
  long lVar14;
  long *plVar15;
  
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646e6c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* try { // try from 02bb2a84 to 02cb2b1b has its CatchHandler @ 02bb2d84 */
    FUN_028c25b8(PTR_DAT_0607c190);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0607c790);
    bRam000000000646e6c8 = 1;
  }
  lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_0607c790;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar10,*(undefined8 *)PTR_DAT_0607c190);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar12,param_1,*(undefined8 *)puVar5,0);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02bb2b1c to 02cb2b1f has its CatchHandler @ 02bb2d70 */
                    /* try { // try from 02bb2b24 to 02cb2b3b has its CatchHandler @ 02bb2d54 */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar10,uVar11,uVar12,1,0);
  uVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__get_IsFirstTutorial_2ab1f98
                    (param_1);
                    /* try { // try from 02bb2b3c to 02cb2b47 has its CatchHandler @ 02bb2d80 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02bb2b48 to 02cb2b5b has its CatchHandler @ 02bb2d7c */
    FUN_028c272c(*(long *)puVar2);
  }
  puVar2 = PTR_DAT_060713e8;
  uVar6 = ~uVar6 & 1;
                    /* try { // try from 02bb2b6c to 02cb2b83 has its CatchHandler @ 02bb2d78 */
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,uVar6,1,0);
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
  uVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  lVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar10);
  if (lVar8 != 0) {
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar8 + 0xb8),uVar11,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar10 == 0) goto LAB_02a8557c;
  *(undefined4 *)(lVar10 + 0x20) = 1;
  if (uVar6 != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
    if ((uVar7 & 1) != 0) {
      lVar8 = *(long *)puVar2;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar2;
      }
      lVar13 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
      if (lVar13 == 0) goto LAB_02a8557c;
      if (0 < *(int *)(lVar13 + 0x18)) {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar2;
          lVar13 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
          if (lVar13 == 0) goto LAB_02a8557c;
        }
        if ((*(long *)(lVar13 + 0x10) == 0) ||
           (lVar14 = *(long *)(*(long *)(lVar13 + 0x10) + 0x28), lVar14 == 0)) goto LAB_02a8557c;
        if (*(char *)(lVar14 + 0x10) != '\0') {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar13 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar13 == 0) goto LAB_02a8557c;
          }
          System_Collections_Generic_LinkedList_object___Clear_34bab6c
                    (lVar13,*(undefined8 *)PTR_DAT_060762b0);
          _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
          _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
        }
      }
    }
  }
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  if (**(long **)(lVar8 + 0xb8) == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar8 + 0xb8),lVar10,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar10);
  if (uVar6 == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar9 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar9 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar9;
  if ((uVar7 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar9);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar9 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*plVar9 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar10 = *plVar9;
      plVar15 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (plVar15 != (long *)0x0) {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *plVar9;
          plVar15 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (plVar15 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar15[2] == '\0') {
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            plVar15 = *(long **)(*(long *)(*plVar9 + 0xb8) + 0x10);
            if (plVar15 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar15 + 0x178);
          uVar11 = *(undefined8 *)(*plVar15 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *plVar9;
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
          plVar15 = *(long **)(lVar10 + 0x40);
          uVar11 = *(undefined8 *)(lVar10 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar15,uVar11);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar9);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar9 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar7 & 1) == 0) {
    return;
  }
  lVar10 = *plVar9;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *plVar9;
  }
  lVar8 = *(long *)(lVar10 + 0xb8);
  plVar15 = *(long **)(lVar8 + 0x10);
  if (plVar15 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar15 + 0x130)) &&
       (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar9 = (long *)plVar15[7];
      if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar9 + 0x1b8))(plVar9,0,0,*(undefined8 *)(*plVar9 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)(*plVar9 + 0xb8);
  }
  plVar9 = *(long **)(lVar8 + 0x10);
  if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

