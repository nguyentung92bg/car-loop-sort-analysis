/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$OpenEventPanel
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__OpenEventPanel (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$OpenEventPanel
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__OpenEventPanel
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__OpenEventPanel_2b2565c
               (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
                    /* try { // try from 02c2565c to 02d25667 has its CatchHandler @ 02c256dc */
                    /* try { // try from 02c25668 to 02d25673 has its CatchHandler @ 02c256e0 */
  if ((bRam000000000646eaa8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02c25690 to 02d25697 has its CatchHandler @ 02c259f4 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_06073320);
                    /* try { // try from 02c256b8 to 02d256bb has its CatchHandler @ 02c256d4 */
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* try { // try from 02c256c0 to 02d256c3 has its CatchHandler @ 02c256d0 */
                    /* try { // try from 02c256c4 to 02d25703 has its CatchHandler @ 02c24500 */
                    /* catch() { ... } // from try @ 02c2561c with catch @ 02c256c8 */
    FUN_028c25b8(PTR_DAT_0607e478);
                    /* catch() { ... } // from try @ 02c25630 with catch @ 02c256cc */
                    /* catch() { ... } // from try @ 02c256c0 with catch @ 02c256d0 */
                    /* catch() { ... } // from try @ 02c256b8 with catch @ 02c256d4 */
    FUN_028c25b8(PTR_DAT_0607e480);
                    /* catch() { ... } // from try @ 02c2560c with catch @ 02c256d8 */
                    /* catch() { ... } // from try @ 02c2565c with catch @ 02c256dc */
                    /* catch() { ... } // from try @ 02c25668 with catch @ 02c256e0 */
    FUN_028c25b8(PTR_DAT_0607e3d8);
                    /* catch() { ... } // from try @ 02c25648 with catch @ 02c256e4 */
                    /* catch() { ... } // from try @ 02c255f8 with catch @ 02c256e8 */
    FUN_028c25b8(PTR_DAT_0607e430);
    FUN_028c25b8(PTR_DAT_0607e488);
                    /* try { // try from 02c25704 to 02d25707 has its CatchHandler @ 02c25978 */
    FUN_028c25b8(PTR_DAT_0607e490);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06072530);
                    /* try { // try from 02c2572c to 02d25733 has its CatchHandler @ 02c259cc */
                    /* try { // try from 02c25734 to 02d2573b has its CatchHandler @ 02c259d8 */
    FUN_028c25b8(PTR_DAT_0607e498);
    FUN_028c25b8(PTR_DAT_06077fc0);
                    /* try { // try from 02c25744 to 02d2574b has its CatchHandler @ 02c259c8 */
    FUN_028c25b8(PTR_DAT_06077fc8);
                    /* try { // try from 02c25750 to 02d2575b has its CatchHandler @ 02c259c4 */
    bRam000000000646eaa8 = 1;
  }
  lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                    (param_1);
  if (lVar7 == 0) goto LAB_02c25b00;
                    /* try { // try from 02c25770 to 02d25777 has its CatchHandler @ 02c259c0 */
  _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___CheckEventState_38c5bf8
            (lVar7,*(undefined8 *)PTR_DAT_0607e478);
  lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                    (param_1);
  if (lVar7 == 0) goto LAB_02c25b00;
                    /* try { // try from 02c25788 to 02d25793 has its CatchHandler @ 02c259bc */
  uVar8 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_IsInTournament_38c54a8
                    (lVar7,*(undefined8 *)PTR_DAT_0607e480);
  if ((uVar8 & 1) != 0) {
    lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                      (param_1);
    if (lVar7 == 0) goto LAB_02c25b00;
    lVar7 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_Tourney_38c540c
                      (lVar7,*(undefined8 *)PTR_DAT_0607e430);
                    /* try { // try from 02c257b0 to 02d2583f has its CatchHandler @ 02c25d1c */
    if (lVar7 == 0) {
                    /* catch() { ... } // from try @ 02c25590 with catch @ 02c25a44 */
                    /* catch() { ... } // from try @ 02c25920 with catch @ 02c25a48 */
                    /* catch() { ... } // from try @ 02c255a8 with catch @ 02c25a4c */
                    /* catch() { ... } // from try @ 02c2591c with catch @ 02c25a50 */
                    /* catch() { ... } // from try @ 02c25918 with catch @ 02c25a54 */
      lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
                    /* catch() { ... } // from try @ 02c25914 with catch @ 02c25a58 */
      if (lVar7 == 0) {
                    /* catch() { ... } // from try @ 02c25894 with catch @ 02c25af0 */
                    /* catch() { ... } // from try @ 02c2483c with catch @ 02c25af4 */
                    /* catch() { ... } // from try @ 02c25890 with catch @ 02c25af8 */
                    /* catch() { ... } // from try @ 02c2588c with catch @ 02c25afc */
        return;
      }
                    /* catch() { ... } // from try @ 02c25910 with catch @ 02c25a5c */
                    /* catch() { ... } // from try @ 02c25904 with catch @ 02c25a60 */
                    /* catch() { ... } // from try @ 02c24f88 with catch @ 02c25a64 */
                    /* catch() { ... } // from try @ 02c24bc4 with catch @ 02c25a68 */
                    /* catch() { ... } // from try @ 02c24b78 with catch @ 02c25a6c
                       catch() { ... } // from try @ 02c25960 with catch @ 02c25a6c */
                    /* catch() { ... } // from try @ 02c24f58 with catch @ 02c25a70
                       catch() { ... } // from try @ 02c25940 with catch @ 02c25a70 */
                    /* catch() { ... } // from try @ 02c25958 with catch @ 02c25a74 */
                    /* catch() { ... } // from try @ 02c24de0 with catch @ 02c25a78
                       catch() { ... } // from try @ 02c25948 with catch @ 02c25a78 */
                    /* catch() { ... } // from try @ 02c25900 with catch @ 02c25a7c */
                    /* WARNING: Could not recover jumptable at 0x02c25a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02c258fc with catch @ 02c25a80 */
      (**(code **)(lVar7 + 0x18))
                (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)PTR_DAT_0607e498,
                 *(undefined8 *)(lVar7 + 0x28));
      return;
    }
  }
  puVar2 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
  if ((lVar7 == 0) ||
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073320),
     puVar3 = PTR_DAT_060729b8, lVar7 == 0)) goto LAB_02c25b00;
  if (*(char *)(lVar7 + 0x18) != '\0') {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02c25840 to 02d25843 has its CatchHandler @ 02c25bc4 */
      FUN_028c272c();
    }
                    /* try { // try from 02c25844 to 02d25847 has its CatchHandler @ 02c25bbc */
                    /* try { // try from 02c25848 to 02d2584b has its CatchHandler @ 02c25bb8 */
    if (cRam000000000646d886 == '\0') {
                    /* try { // try from 02c2584c to 02d2584f has its CatchHandler @ 02c25bb4 */
                    /* try { // try from 02c25850 to 02d25853 has its CatchHandler @ 02c25bac */
                    /* try { // try from 02c25854 to 02d25857 has its CatchHandler @ 02c25ba0 */
      FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02c25858 to 02d2585b has its CatchHandler @ 02c25b9c */
                    /* try { // try from 02c2585c to 02d25863 has its CatchHandler @ 02c25b98 */
      cRam000000000646d886 = '\x01';
    }
    lVar7 = *(long *)puVar2;
                    /* try { // try from 02c25864 to 02d2586b has its CatchHandler @ 02c25bc8 */
    if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02c2586c to 02d2586f has its CatchHandler @ 02c25b88 */
      FUN_028c272c();
                    /* try { // try from 02c25870 to 02d25873 has its CatchHandler @ 02c25b80 */
      lVar7 = *(long *)puVar2;
    }
                    /* try { // try from 02c25874 to 02d2587b has its CatchHandler @ 02c25b78 */
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
                    /* try { // try from 02c2587c to 02d2587f has its CatchHandler @ 02c25b74 */
                    /* try { // try from 02c25880 to 02d25883 has its CatchHandler @ 02c25b70 */
                    /* try { // try from 02c25884 to 02d25887 has its CatchHandler @ 02c25b6c */
                    /* try { // try from 02c25888 to 02d2588b has its CatchHandler @ 02c25b00 */
    if ((lVar7 == 0) ||
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)puVar3), lVar7 == 0))
    goto LAB_02c25b00;
                    /* try { // try from 02c2588c to 02d2588f has its CatchHandler @ 02c25afc */
                    /* try { // try from 02c25890 to 02d25893 has its CatchHandler @ 02c25af8 */
    if (*(char *)(lVar7 + 0x20) != '\0') {
                    /* try { // try from 02c25894 to 02d25897 has its CatchHandler @ 02c25af0 */
                    /* try { // try from 02c25898 to 02d2589b has its CatchHandler @ 02c25aec */
      lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                        (param_1);
                    /* try { // try from 02c2589c to 02d2589f has its CatchHandler @ 02c25ae4 */
      if (lVar7 == 0) goto LAB_02c25b00;
                    /* try { // try from 02c258a0 to 02d258a3 has its CatchHandler @ 02c25ae0 */
                    /* try { // try from 02c258a4 to 02d258ab has its CatchHandler @ 02c25adc */
      if (*(char *)(lVar7 + 0x48) == '\0') {
                    /* catch() { ... } // from try @ 02c253f0 with catch @ 02c25a84 */
                    /* catch() { ... } // from try @ 02c258f0 with catch @ 02c25a88 */
                    /* catch() { ... } // from try @ 02c258ec with catch @ 02c25a8c */
        plVar6 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                                   (param_1,0);
                    /* catch() { ... } // from try @ 02c258e8 with catch @ 02c25a90 */
        if (plVar6 == (long *)0x0) goto LAB_02c25b00;
                    /* catch() { ... } // from try @ 02c25014 with catch @ 02c25a94 */
                    /* catch() { ... } // from try @ 02c258e4 with catch @ 02c25a98 */
                    /* catch() { ... } // from try @ 02c24fd4 with catch @ 02c25a9c */
        uVar4 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
                    /* catch() { ... } // from try @ 02c25428 with catch @ 02c25aa0 */
                    /* catch() { ... } // from try @ 02c25340 with catch @ 02c25aa4 */
                    /* catch() { ... } // from try @ 02c25304 with catch @ 02c25aa8 */
        if ((uVar4 & 0xfffffffe) == 2) {
                    /* catch() { ... } // from try @ 02c25908 with catch @ 02c25aac
                       catch() { ... } // from try @ 02c2594c with catch @ 02c25aac */
                    /* catch() { ... } // from try @ 02c258f4 with catch @ 02c25ab0 */
          lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                            (param_1);
                    /* catch() { ... } // from try @ 02c2502c with catch @ 02c25ab4 */
                    /* catch() { ... } // from try @ 02c2473c with catch @ 02c25ab8
                       catch() { ... } // from try @ 02c24ba0 with catch @ 02c25ab8
                       catch() { ... } // from try @ 02c24e08 with catch @ 02c25ab8
                       catch() { ... } // from try @ 02c25504 with catch @ 02c25ab8 */
                    /* catch() { ... } // from try @ 02c24b00 with catch @ 02c25abc */
                    /* catch() { ... } // from try @ 02c24958 with catch @ 02c25ac0 */
                    /* catch() { ... } // from try @ 02c24d2c with catch @ 02c25ac4 */
                    /* catch() { ... } // from try @ 02c251e4 with catch @ 02c25ac8 */
          if ((lVar7 == 0) ||
             (lVar7 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_RaceData_38c533c
                                (lVar7,*(undefined8 *)PTR_DAT_0607e3d8), lVar7 == 0))
          goto LAB_02c25b00;
                    /* catch() { ... } // from try @ 02c2526c with catch @ 02c25acc */
                    /* catch() { ... } // from try @ 02c258b4 with catch @ 02c25ad0 */
                    /* catch() { ... } // from try @ 02c24a98 with catch @ 02c25ad4 */
          if (*(uint *)(lVar7 + 0x10) < 2) goto LAB_02c258a8;
        }
        if ((bRam000000000646e8a7 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060713e8,0);
          FUN_028c25b8(PTR_DAT_06072c60);
          bRam000000000646e8a7 = 1;
        }
        plVar6 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                                   (param_1);
        if ((plVar6 == (long *)0x0) ||
           (plVar6 = (long *)(**(code **)(*plVar6 + 0x3d8))(plVar6,*(undefined8 *)(*plVar6 + 0x3e0))
           , puVar3 = PTR_DAT_06072c60, puVar2 = PTR_DAT_060713e8, plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = (**(code **)(*plVar6 + 0x1d8))(plVar6,*(undefined8 *)(*plVar6 + 0x1e0));
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar9,0,1,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
      }
      else {
LAB_02c258a8:
                    /* try { // try from 02c258ac to 02d258b3 has its CatchHandler @ 02c25ad8 */
                    /* try { // try from 02c258b4 to 02d258b7 has its CatchHandler @ 02c25ad0 */
        lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if (lVar7 == 0) goto LAB_02c25b00;
        uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar7,*(undefined8 *)PTR_DAT_0607e490);
                    /* try { // try from 02c258d0 to 02d258e3 has its CatchHandler @ 02c25d1c */
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
                    /* try { // try from 02c258e4 to 02d258e7 has its CatchHandler @ 02c25a98 */
                    /* try { // try from 02c258e8 to 02d258eb has its CatchHandler @ 02c25a90 */
                    /* try { // try from 02c258ec to 02d258ef has its CatchHandler @ 02c25a8c */
                    /* try { // try from 02c258f0 to 02d258f3 has its CatchHandler @ 02c25a88 */
                    /* try { // try from 02c258f4 to 02d258fb has its CatchHandler @ 02c25ab0 */
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar9,0,1,0);
                    /* try { // try from 02c258fc to 02d258ff has its CatchHandler @ 02c25a80 */
                    /* try { // try from 02c25900 to 02d25903 has its CatchHandler @ 02c25a7c */
                    /* try { // try from 02c25904 to 02d25907 has its CatchHandler @ 02c25a60 */
                    /* try { // try from 02c25908 to 02d2590f has its CatchHandler @ 02c25aac */
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
                    /* try { // try from 02c25910 to 02d25913 has its CatchHandler @ 02c25a5c */
          FUN_028c272c();
        }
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
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar8 & 1) == 0) {
        return;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
      lVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
      if (lVar5 != 0) {
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_02a8557c;
        System_Collections_Generic_LinkedList_object___Remove_34baf68
                  (**(long **)(lVar5 + 0xb8),uVar9,*(undefined8 *)PTR_DAT_060762b8);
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
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
      if ((uVar8 & 1) != 0) {
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar10 == 0) goto LAB_02a8557c;
        if (0 < *(int *)(lVar10 + 0x18)) {
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar2;
            lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
            if (lVar10 == 0) goto LAB_02a8557c;
          }
          if ((*(long *)(lVar10 + 0x10) == 0) ||
             (lVar11 = *(long *)(*(long *)(lVar10 + 0x10) + 0x28), lVar11 == 0)) goto LAB_02a8557c;
          if (*(char *)(lVar11 + 0x10) != '\0') {
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar10 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              if (lVar10 == 0) goto LAB_02a8557c;
            }
            System_Collections_Generic_LinkedList_object___Clear_34bab6c
                      (lVar10,*(undefined8 *)PTR_DAT_060762b0);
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
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
      plVar6 = (long *)PTR_DAT_060713e8;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
        plVar6 = (long *)PTR_DAT_060713e8;
      }
      PTR_DAT_060713e8 = (undefined *)plVar6;
      if ((uVar8 & 1) == 0) {
        if ((bRam000000000646dc95 & 1) == 0) {
          FUN_028c25b8(plVar6);
          FUN_028c25b8(PTR_DAT_06070fe0);
          bRam000000000646dc95 = 1;
        }
        if (*(int *)(*plVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar8 & 1) != 0) {
          if (*(int *)(*plVar6 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
          lVar7 = *plVar6;
          plVar12 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar12 != (long *)0x0) {
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar7 = *plVar6;
              plVar12 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
              if (plVar12 == (long *)0x0) goto LAB_02a85c1c;
            }
            if ((char)plVar12[2] == '\0') {
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
                plVar12 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
                if (plVar12 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
              UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 0x178);
              uVar9 = *(undefined8 *)(*plVar12 + 0x180);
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
              plVar12 = *(long **)(lVar7 + 0x40);
              uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(plVar12,uVar9);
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
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar8 & 1) == 0) {
        return;
      }
      lVar7 = *plVar6;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar6;
      }
      lVar5 = *(long *)(lVar7 + 0xb8);
      plVar12 = *(long **)(lVar5 + 0x10);
      if (plVar12 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar6 = (long *)plVar12[7];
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
  }
                    /* try { // try from 02c25934 to 02d25937 has its CatchHandler @ 02c25a30 */
                    /* try { // try from 02c25938 to 02d2593b has its CatchHandler @ 02c25a28 */
                    /* try { // try from 02c2593c to 02d2593f has its CatchHandler @ 02c25a1c */
                    /* try { // try from 02c25940 to 02d25947 has its CatchHandler @ 02c25a70 */
  lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
                    /* try { // try from 02c25948 to 02d2594b has its CatchHandler @ 02c25a78 */
  if (lVar7 != 0) {
                    /* try { // try from 02c2594c to 02d25957 has its CatchHandler @ 02c25aac */
                    /* try { // try from 02c25958 to 02d2595f has its CatchHandler @ 02c25a74 */
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02c25960 to 02d25963 has its CatchHandler @ 02c25a6c */
      FUN_028c272c();
    }
                    /* try { // try from 02c25964 to 02d25967 has its CatchHandler @ 02c259f8 */
                    /* try { // try from 02c25968 to 02d2596f has its CatchHandler @ 02c25a08 */
                    /* try { // try from 02c25970 to 02d25973 has its CatchHandler @ 02c259d4 */
                    /* try { // try from 02c25974 to 02d25977 has its CatchHandler @ 02c259d8 */
                    /* catch() { ... } // from try @ 02c25704 with catch @ 02c25978
                       try { // try from 02c25978 to 02d25b1f has its CatchHandler @ 02c24500 */
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06077fc8,*(undefined8 *)PTR_DAT_06077fc0,0);
                    /* catch() { ... } // from try @ 02c24b54 with catch @ 02c25984 */
                    /* catch() { ... } // from try @ 02c249e8 with catch @ 02c25990 */
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar9,*(undefined8 *)(lVar7 + 0x28));
  }
                    /* catch() { ... } // from try @ 02c24dbc with catch @ 02c259a0 */
  if (*(int *)(*(long *)PTR_DAT_060733d8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c252e0 with catch @ 02c259b0 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02c25788 with catch @ 02c259bc */
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
                    /* catch() { ... } // from try @ 02c25770 with catch @ 02c259c0 */
                    /* catch() { ... } // from try @ 02c25750 with catch @ 02c259c4 */
                    /* catch() { ... } // from try @ 02c25744 with catch @ 02c259c8 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c2572c with catch @ 02c259cc */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02c25508 with catch @ 02c259d0 */
                    /* catch() { ... } // from try @ 02c25970 with catch @ 02c259d4 */
  if (cRam000000000646d886 == '\0') {
                    /* catch() { ... } // from try @ 02c25734 with catch @ 02c259d8
                       catch() { ... } // from try @ 02c25974 with catch @ 02c259d8 */
                    /* catch() { ... } // from try @ 02c25438 with catch @ 02c259dc */
                    /* catch() { ... } // from try @ 02c2539c with catch @ 02c259e0 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02c24f34 with catch @ 02c259e4 */
                    /* catch() { ... } // from try @ 02c24f1c with catch @ 02c259e8 */
    cRam000000000646d886 = '\x01';
  }
                    /* catch() { ... } // from try @ 02c24ef8 with catch @ 02c259ec */
  lVar7 = *(long *)puVar2;
                    /* catch() { ... } // from try @ 02c24ee0 with catch @ 02c259f0 */
                    /* catch() { ... } // from try @ 02c25690 with catch @ 02c259f4 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c25964 with catch @ 02c259f8 */
    FUN_028c272c();
                    /* catch() { ... } // from try @ 02c24b90 with catch @ 02c259fc */
    lVar7 = *(long *)puVar2;
  }
                    /* catch() { ... } // from try @ 02c24b84 with catch @ 02c25a00 */
                    /* catch() { ... } // from try @ 02c24b70 with catch @ 02c25a04 */
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
                    /* catch() { ... } // from try @ 02c25968 with catch @ 02c25a08 */
  if (lVar7 != 0) {
                    /* catch() { ... } // from try @ 02c24df8 with catch @ 02c25a0c */
                    /* catch() { ... } // from try @ 02c24dec with catch @ 02c25a10 */
    lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02c24dd8 with catch @ 02c25a14 */
                    /* catch() { ... } // from try @ 02c24a4c with catch @ 02c25a18 */
                    /* catch() { ... } // from try @ 02c2593c with catch @ 02c25a1c */
                    /* catch() { ... } // from try @ 02c24a24 with catch @ 02c25a20 */
    uVar9 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                      (param_1,0);
    puVar2 = PTR_DAT_06088e10;
                    /* catch() { ... } // from try @ 02c24a10 with catch @ 02c25a24 */
    if (lVar7 != 0) {
      if ((bRam000000000646f9ab & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075440,uVar9,0);
        FUN_028c25b8(PTR_DAT_06088e10);
        FUN_028c25b8(PTR_DAT_06075448);
        bRam000000000646f9ab = 1;
      }
      puVar3 = PTR_DAT_06075448;
      uStack_80 = 0;
      uStack_58 = 0;
      lStack_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_78 = 0;
      thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
      lStack_60 = lVar7;
      thunk_FUN_028d9024(&lStack_60,lVar7);
      uStack_58 = uVar9;
      thunk_FUN_028d9024(&uStack_58,0);
      lVar5 = *(long *)puVar2;
      uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
      lVar7 = *(long *)(lVar5 + 0x38);
      if (lVar7 == 0) {
        FUN_028afdac(lVar5);
        lVar7 = *(long *)(lVar5 + 0x38);
      }
      _Project_Scripts_Backend_Services_TournamentService__CheckConnectionStatus_d__23__MoveNext_2ce04f4
                (&uStack_80,*(undefined8 *)(lVar7 + 0x10));
      FUN_02a690d0((ulong)&uStack_80 | 8,*(undefined8 *)puVar3);
      return;
    }
  }
LAB_02c25b00:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c25888 with catch @ 02c25b00 */
  FUN_028c284c();
}

