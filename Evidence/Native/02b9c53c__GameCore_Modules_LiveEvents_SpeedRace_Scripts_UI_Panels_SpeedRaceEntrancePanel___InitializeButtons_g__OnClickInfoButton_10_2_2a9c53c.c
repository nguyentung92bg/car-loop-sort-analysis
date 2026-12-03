/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$<InitializeButtons>g__OnClickInfoButton|10_2
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel___InitializeButtons_g__OnClickInfoButton_10_2 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$<InitializeButtons>g__OnClickInfoButton|10_2
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel___InitializeButtons_g__OnClickInfoButton_10_2
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel___InitializeButtons_g__OnClickInfoButton_10_2_2a9c53c
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar8;
  
                    /* try { // try from 02b9c550 to 02c9c55b has its CatchHandler @ 02b9c828 */
  if ((bRam000000000646e627 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02b9c560 to 02c9c567 has its CatchHandler @ 02b9c80c */
    FUN_028c25b8(PTR_DAT_0607bfb8);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646e627 = 1;
  }
                    /* try { // try from 02b9c584 to 02c9c58f has its CatchHandler @ 02b9c828 */
  lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                    (param_1);
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713e8;
  if ((lVar6 == 0) || (*(long *)(lVar6 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b9c598 to 02c9c59f has its CatchHandler @ 02b9c7f8 */
                    /* try { // try from 02b9c5a4 to 02c9c5af has its CatchHandler @ 02b9c828 */
  uVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UIController__get_SpeedRaceInfoPanel_2a99a80
                    ();
                    /* try { // try from 02b9c5b0 to 02c9c5b7 has its CatchHandler @ 02b9c808 */
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02b9c5bc to 02c9c5c7 has its CatchHandler @ 02b9c7f0 */
                    /* try { // try from 02b9c5c8 to 02c9c5cf has its CatchHandler @ 02b9c804 */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar6,uVar7,0,1,0);
                    /* try { // try from 02b9c5d4 to 02c9c5db has its CatchHandler @ 02b9c800 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (lVar6 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar6 + 0x20) = 2;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar5 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar5,lVar6,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar6);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar4 & 1) != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar5 == 0) goto LAB_02a85db4;
    uVar4 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar5,*(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060713e8;
      if ((bRam000000000646dc8d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8);
        FUN_028c25b8(PTR_DAT_06072c60);
        bRam000000000646dc8d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar4 & 1) == 0) {
        return;
      }
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar5 = *(long *)(lVar6 + 0xb8);
      plVar8 = *(long **)(lVar5 + 0x10);
      if (plVar8 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
           (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60
           )) {
          plVar8 = (long *)plVar8[7];
          if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar8 + 0x1b8))(plVar8,0,0,*(undefined8 *)(*plVar8 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar8 = *(long **)(lVar5 + 0x10);
      if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar6 = *(long *)puVar2;
    plVar8 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (plVar8 != (long *)0x0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        plVar8 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (plVar8 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar8[2] == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          plVar8 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar8 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar8 + 0x178);
        uVar7 = *(undefined8 *)(*plVar8 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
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
        plVar8 = *(long **)(lVar6 + 0x40);
        uVar7 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar8,uVar7);
        return;
      }
    }
  }
  return;
}

