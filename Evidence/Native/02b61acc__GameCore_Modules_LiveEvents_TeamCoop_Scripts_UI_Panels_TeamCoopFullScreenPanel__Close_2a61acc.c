/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__Close (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__Close
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__Close_2a61acc
          (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e449 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b308);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_0607afd0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0607b350);
    FUN_028c25b8(PTR_DAT_0607b358);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e449 = 1;
  }
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToLogScreenOpened_2a61e14
            (param_1);
  puVar2 = PTR_DAT_060733d8;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopEventScreenClosed_29480d8
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                      (param_1);
    puVar2 = PTR_DAT_0607b358;
    puVar1 = PTR_DAT_0607b308;
    if (lVar3 != 0) {
      plVar6 = (long *)(lVar3 + 0x18);
      lVar3 = *plVar6;
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
      System_Action_Int32Enum____ctor_3688300(uVar4,param_1,*(undefined8 *)puVar2,0);
      lVar3 = System_Delegate__Remove_4ef969c(lVar3,uVar4,0);
      if (lVar3 == 0) {
        lVar5 = 0;
        *plVar6 = 0;
      }
      else {
        uVar4 = *(undefined8 *)puVar1;
        lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
        if (lVar5 == 0) {
LAB_02b61c38:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar3,uVar4);
        }
        *plVar6 = lVar5;
        uVar4 = *(undefined8 *)puVar1;
        lVar5 = thunk_FUN_0287a254(lVar3,uVar4);
        if (lVar5 == 0) goto LAB_02b61c38;
      }
      thunk_FUN_028d9024(plVar6,lVar5);
      lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                        (param_1);
      if ((lVar3 != 0) &&
         (lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0(),
         puVar2 = PTR_DAT_0607b350, puVar1 = PTR_DAT_0606e0d8, lVar3 != 0)) {
        plVar7 = (long *)(lVar3 + 0x28);
        lVar3 = *plVar7;
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
        System_Action___ctor_4e298ac(uVar4,param_1,*(undefined8 *)puVar2,0);
                    /* try { // try from 02b61c9c to 02c61d1b has its CatchHandler @ 02b61c9c
                       catch() { ... } // from try @ 02b61c9c with catch @ 02b61c9c
                       catch() { ... } // from try @ 02b61f6c with catch @ 02b61c9c
                       catch() { ... } // from try @ 02b61fcc with catch @ 02b61c9c
                       catch() { ... } // from try @ 02b62030 with catch @ 02b61c9c
                       catch() { ... } // from try @ 02b62080 with catch @ 02b61c9c */
        plVar6 = (long *)System_Delegate__Remove_4ef969c(lVar3,uVar4,0);
        if (plVar6 == (long *)0x0) {
          *plVar7 = 0;
        }
        else {
          lVar3 = *(long *)puVar1;
          if ((*plVar6 != lVar3) || (*plVar7 = (long)plVar6, *plVar6 != lVar3)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plVar6);
          }
        }
        thunk_FUN_028d9024(plVar7,plVar6);
        if (*(long *)(param_1 + 0x58) != 0) {
          if (*(int *)(*(long *)(param_1 + 0x58) + 0x20) == 2) {
            _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToMarkResultsSeen_2a61e84
                      (param_1);
          }
          lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                            (param_1);
          if (lVar3 != 0) {
            _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CacheCurrentProgress_2a57608();
                    /* try { // try from 02b61d1c to 02c61d23 has its CatchHandler @ 02b61ff4 */
            lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                              (param_1);
            if (lVar3 != 0) {
              _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToCompleteEvent_2a550c4();
                    /* try { // try from 02b61d34 to 02c61d53 has its CatchHandler @ 02b61ff0 */
              auVar8 = _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4
                                 (param_1,param_2,param_3 & 1,0);
              Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar8._0_8_,auVar8._8_8_,0)
              ;
              lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                (param_1);
              puVar1 = PTR_DAT_06071028;
              if ((lVar3 != 0) && (plVar6 = *(long **)(lVar3 + 0x28), plVar6 != (long *)0x0)) {
                    /* try { // try from 02b61d68 to 02c61d6b has its CatchHandler @ 02b61fd4 */
                plVar6 = (long *)(**(code **)(*plVar6 + 0x1b8))
                                           (plVar6,*(undefined8 *)(*plVar6 + 0x1c0));
                    /* try { // try from 02b61d6c to 02c61d83 has its CatchHandler @ 02b61fdc */
                if (plVar6 != (long *)0x0) {
                  lVar5 = *(long *)PTR_DAT_06072e18;
                  lVar3 = *(long *)(lVar5 + 0x38);
                  if (lVar3 == 0) {
                    /* try { // try from 02b61d88 to 02c61d93 has its CatchHandler @ 02b61fd8 */
                    FUN_028afdac(lVar5);
                    lVar3 = *(long *)(lVar5 + 0x38);
                  }
                  lVar3 = *(long *)(lVar3 + 0x10);
                  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
                    lVar3 = FUN_028afd50();
                  }
                    /* try { // try from 02b61da8 to 02c61e73 has its CatchHandler @ 02b61ff8 */
                  if (*(int *)(lVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar3 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
                  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
                    lVar3 = FUN_028afd50();
                  }
                  (**(code **)(*plVar6 + 0x328))
                            (plVar6,**(undefined8 **)(lVar3 + 0xb8),*(undefined8 *)(*plVar6 + 0x330)
                            );
                }
                lVar3 = *(long *)puVar1;
                if (*(int *)(lVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar3 = *(long *)puVar1;
                }
                return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

