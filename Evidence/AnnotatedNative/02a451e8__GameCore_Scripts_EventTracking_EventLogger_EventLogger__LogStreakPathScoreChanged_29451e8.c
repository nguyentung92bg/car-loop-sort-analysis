/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathScoreChanged
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathScoreChanged (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t prevStepNo, int32_t segment, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathScoreChanged
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathScoreChanged
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t prevStepNo, int32_t
   segment, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathScoreChanged_29451e8
               (undefined8 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_38;
  
                    /* try { // try from 02a451f0 to 02b45207 has its CatchHandler @ 02a45220 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a45088 with catch @ 02a45208
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a451a4 with catch @ 02a4520c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a451b8 with catch @ 02a4520c
                        */
  if ((bRam000000000646da36 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a45148 with catch @ 02a45210
                        */
    FUN_028c25b8(PTR_DAT_06073f18);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a44ff0 with catch @ 02a45220
                       catch(type#1 @ 00000000) { ... } // from try @ 02a451f0 with catch @ 02a45220
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a44fb8 with catch @ 02a45224
                        */
    FUN_028c25b8(PTR_DAT_060748f0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a44fa4 with catch @ 02a45228
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a44f5c with catch @ 02a4522c
                        */
                    /* try { // try from 02a45230 to 02b45233 has its CatchHandler @ 02a4523c */
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02a45234 to 02b4523f has its CatchHandler @ 02a44ed0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a45230 with catch @ 02a4523c
                        */
    FUN_028c25b8(PTR_DAT_06074938 /* "streak_tower_step_changed" */);
    FUN_028c25b8(PTR_DAT_06074940 /* "final_step_no" */);
    FUN_028c25b8(PTR_DAT_06074948 /* "stage" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_06074900 /* "segment" */);
    FUN_028c25b8(PTR_DAT_06074950 /* "step_change_amount" */);
    bRam000000000646da36 = 1;
  }
  plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                             (param_1);
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060748f0) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xb) * 0x10 + 0x138);
          goto LAB_02a452ec;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060748f0,0xb);
LAB_02a452ec:
    iVar3 = (*(code *)*puVar6)(plVar5,param_2,puVar6[1]);
    lVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c(param_1)
    ;
    if ((lVar8 != 0) && (*(long *)(lVar8 + 0x20) != 0)) {
      if (iVar3 == *(int *)(*(long *)(lVar8 + 0x20) + 0x50)) {
        lVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                          (param_1);
        if ((lVar8 == 0) || (*(long *)(lVar8 + 0x20) == 0)) goto LAB_02a4548c;
        iVar3 = *(int *)(*(long *)(lVar8 + 0x20) + 0x50);
      }
      lVar8 = ElephantSDK_Params__New_2dd9498(0);
      plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                 (param_1);
      if (plVar5 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar5 + 600))(plVar5,*(undefined8 *)(*plVar5 + 0x260));
        if (((lVar8 != 0) &&
            (lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar7,0),
            lVar8 != 0)) &&
           (lVar8 = ElephantSDK_Params__Set_2dd94e8(lVar8,*(undefined8 *)PTR_DAT_06074900 /* "segment" */,param_3,0)
           , lVar8 != 0)) {
          lVar8 = ElephantSDK_Params__Set_2dd94e8(lVar8,*(undefined8 *)PTR_DAT_06074948 /* "stage" */,iVar3 + 1,0)
          ;
          plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                     (param_1);
          if (plVar5 != (long *)0x0) {
            iVar3 = (**(code **)(*plVar5 + 0x278))(plVar5,*(undefined8 *)(*plVar5 + 0x280));
            if (lVar8 != 0) {
              lVar8 = ElephantSDK_Params__Set_2dd94e8
                                (lVar8,*(undefined8 *)PTR_DAT_06074950 /* "step_change_amount" */,iVar3 - param_2,0);
              plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                         (param_1);
              if (plVar5 != (long *)0x0) {
                uVar4 = (**(code **)(*plVar5 + 0x278))(plVar5,*(undefined8 *)(*plVar5 + 0x280));
                puVar2 = PTR_DAT_06074938 /* "streak_tower_step_changed" */;
                puVar1 = PTR_DAT_0606d978;
                if (lVar8 != 0) {
                  uVar7 = ElephantSDK_Params__Set_2dd94e8
                                    (lVar8,*(undefined8 *)PTR_DAT_06074940 /* "final_step_no" */,uVar4,0);
                  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                    ();
                    /* try { // try from 02a4545c to 02b4552b has its CatchHandler @ 02a4545c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a4545c with catch @ 02a4545c
                        */
                  uStack_38 = 0;
                  System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)puVar1);
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                            (param_1,*(undefined8 *)puVar2,uVar7,uStack_38);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02a4548c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

