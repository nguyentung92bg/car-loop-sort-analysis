/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<ShowInfoPanel>g__Show|9_1
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowInfoPanel_g__Show_9_1 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<ShowInfoPanel>g__Show|9_1
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowInfoPanel_g__Show_9_1
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowInfoPanel_g__Show_9_1_2ab287c
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar2 = PTR_DAT_0607c768;
                    /* try { // try from 02bb2890 to 02cb2893 has its CatchHandler @ 02bb2d84 */
                    /* try { // try from 02bb2894 to 02cb2897 has its CatchHandler @ 02bb2cf8 */
  if ((bRam000000000646e6c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02bb28ac to 02cb28b7 has its CatchHandler @ 02bb2cf4 */
    FUN_028c25b8(PTR_DAT_0607c768);
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* try { // try from 02bb28c0 to 02cb28c7 has its CatchHandler @ 02bb2cec */
    FUN_028c25b8(PTR_DAT_0607c198);
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 02bb28d8 to 02cb28e3 has its CatchHandler @ 02bb2d0c */
    bRam000000000646e6c6 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___CompleteStep_371ac78
            (param_1,*(undefined8 *)puVar2);
  uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__get_IsFirstTutorial_2ab1f98
                    (param_1);
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 02bb2980 to 02cb2983 has its CatchHandler @ 02bb2ce4 */
                    /* try { // try from 02bb2984 to 02cb299b has its CatchHandler @ 02bb2d08 */
    return;
  }
                    /* try { // try from 02bb28f8 to 02cb291f has its CatchHandler @ 02bb2d84 */
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar6,*(undefined8 *)PTR_DAT_0607c198);
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
                    /* try { // try from 02bb2938 to 02cb2957 has its CatchHandler @ 02bb2d00 */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar6,uVar7,0,1,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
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
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar6);
  lVar3 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar6);
  if (lVar3 != 0) {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    if (**(long **)(lVar3 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar3 + 0xb8),uVar7,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar6 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar6 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar5 & 1) != 0) {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar8 + 0x18)) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
        lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
        if (lVar8 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar8 + 0x10) == 0) ||
         (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar9 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar9 + 0x10) != '\0') {
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar8 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar8,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  if (**(long **)(lVar3 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar3 + 0xb8),lVar6,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar6);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar4 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar4 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar4;
  if ((uVar5 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar4);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*plVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar6 = *plVar4;
      plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (plVar10 != (long *)0x0) {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *plVar4;
          plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar10[2] == '\0') {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            plVar10 = *(long **)(*(long *)(*plVar4 + 0xb8) + 0x10);
            if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
          uVar7 = *(undefined8 *)(*plVar10 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *plVar4;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar6 + 0xb8) + 0x10) == 0) {
        lVar6 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar2;
        }
        lVar6 = **(long **)(lVar6 + 0xb8);
        if (lVar6 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x18);
          plVar10 = *(long **)(lVar6 + 0x40);
          uVar7 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar10,uVar7);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar4);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  lVar6 = *plVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *plVar4;
  }
  lVar3 = *(long *)(lVar6 + 0xb8);
  plVar10 = *(long **)(lVar3 + 0x10);
  if (plVar10 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
       (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar4 = (long *)plVar10[7];
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x1b8))(plVar4,0,0,*(undefined8 *)(*plVar4 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)(*plVar4 + 0xb8);
  }
  plVar4 = *(long **)(lVar3 + 0x10);
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

