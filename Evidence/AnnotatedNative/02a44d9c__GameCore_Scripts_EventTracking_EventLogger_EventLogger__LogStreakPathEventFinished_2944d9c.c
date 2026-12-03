/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathEventFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathEventFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathEventFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathEventFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathEventFinished_2944d9c
               (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060748f0);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074918 /* "last_segment" */);
    FUN_028c25b8(PTR_DAT_06074478 /* "last_step" */);
    FUN_028c25b8(PTR_DAT_06074488 /* "time_out" */);
    FUN_028c25b8(PTR_DAT_06074490 /* "finish_reason" */);
    FUN_028c25b8(PTR_DAT_06074920 /* "event_completion_rate" */);
    FUN_028c25b8(PTR_DAT_06074498 /* "completed" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_06074928 /* "streak_tower_finished" */);
    FUN_028c25b8(PTR_DAT_06074930 /* "last_stage" */);
    bRam000000000646da35 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                             (param_1);
  lVar6 = ElephantSDK_Params__New_2dd9498(0);
  plVar7 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                             (param_1);
  if ((plVar7 != (long *)0x0) &&
     (uVar8 = (**(code **)(*plVar7 + 600))(plVar7,*(undefined8 *)(*plVar7 + 0x260)), lVar6 != 0)) {
                    /* try { // try from 02a44ed0 to 02b44f43 has its CatchHandler @ 02a44ed0
                       catch(type#1 @ 00000000) { ... } // from try @ 02a44ed0 with catch @ 02a44ed0
                       catch(type#1 @ 00000000) { ... } // from try @ 02a4516c with catch @ 02a44ed0
                       catch(type#1 @ 00000000) { ... } // from try @ 02a451a8 with catch @ 02a44ed0
                       catch(type#1 @ 00000000) { ... } // from try @ 02a45234 with catch @ 02a44ed0
                        */
    lVar6 = ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar8,0);
    lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c(param_1)
    ;
    if ((lVar9 != 0) &&
       (plVar7 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar9,0), plVar7 != (long *)0x0)) {
      lVar9 = *plVar7;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar10 = (undefined8 *)(lVar9 + (long)(*piVar12 + 4) * 0x10 + 0x138);
            goto LAB_02a44f5c;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
                    /* try { // try from 02a44f44 to 02b44f47 has its CatchHandler @ 02a44f48 */
      puVar10 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,4);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a44f44 with catch @ 02a44f48
                        */
LAB_02a44f5c:
                    /* try { // try from 02a44f5c to 02b44f63 has its CatchHandler @ 02a4522c */
      iVar2 = (*(code *)*puVar10)(plVar7,puVar10[1]);
      lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                        (param_1);
      if ((lVar9 != 0) &&
         (plVar7 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                     (lVar9,0), plVar7 != (long *)0x0)) {
        lVar9 = *plVar7;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
                    /* try { // try from 02a44fa4 to 02b44fa7 has its CatchHandler @ 02a45228 */
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074910) {
              puVar10 = (undefined8 *)(lVar9 + (long)(*piVar12 + 4) * 0x10 + 0x138);
              goto LAB_02a44fe0;
            }
            uVar11 = uVar11 - 1;
                    /* try { // try from 02a44fb8 to 02b44fbf has its CatchHandler @ 02a45224 */
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,4);
LAB_02a44fe0:
        iVar3 = (*(code *)*puVar10)(plVar7,puVar10[1]);
        if (lVar6 != 0) {
                    /* try { // try from 02a44ff0 to 02b44ff3 has its CatchHandler @ 02a45220 */
          puVar10 = (undefined8 *)PTR_DAT_06074488 /* "time_out" */;
          if (iVar3 <= iVar2) {
            puVar10 = (undefined8 *)PTR_DAT_06074498 /* "completed" */;
          }
          lVar6 = ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06074490 /* "finish_reason" */,*puVar10,0);
          lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                            (param_1);
          if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar6 != 0)) {
            lVar6 = ElephantSDK_Params__Set_2dd94e8
                              (lVar6,*(undefined8 *)PTR_DAT_06074918 /* "last_segment" */,
                               *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x60),0);
            lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                              (param_1);
            if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar6 != 0)) {
                    /* try { // try from 02a45088 to 02b450ab has its CatchHandler @ 02a45208 */
              lVar6 = ElephantSDK_Params__Set_2dd94e8
                                (lVar6,*(undefined8 *)PTR_DAT_06074930 /* "last_stage" */,
                                 *(int *)(*(long *)(lVar9 + 0x20) + 0x50) + 1,0);
              plVar7 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                         (param_1);
              if ((plVar7 != (long *)0x0) &&
                 (uVar4 = (**(code **)(*plVar7 + 0x278))(plVar7,*(undefined8 *)(*plVar7 + 0x280)),
                 lVar6 != 0)) {
                lVar6 = ElephantSDK_Params__Set_2dd94e8
                                  (lVar6,*(undefined8 *)PTR_DAT_06074478 /* "last_step" */,uVar4,0);
                plVar7 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                           (param_1);
                if ((plVar7 != (long *)0x0) &&
                   (iVar2 = (**(code **)(*plVar7 + 0x278))(plVar7,*(undefined8 *)(*plVar7 + 0x280)),
                   plVar5 != (long *)0x0)) {
                  lVar9 = *plVar5;
                  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar11 != 0) {
                    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060748f0) {
                    /* try { // try from 02a45148 to 02b4516b has its CatchHandler @ 02a45210 */
                        puVar10 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                        goto LAB_02a45158;
                      }
                      uVar11 = uVar11 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar10 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060748f0,2);
LAB_02a45158:
                  iVar3 = (*(code *)*puVar10)(plVar5,puVar10[1]);
                  if (lVar6 != 0) {
                    /* try { // try from 02a4516c to 02b451a3 has its CatchHandler @ 02a44ed0 */
                    uVar8 = ElephantSDK_Params__Set_2ddc84c
                                      ((double)((float)iVar2 / (float)iVar3),lVar6,
                                       *(undefined8 *)PTR_DAT_06074920 /* "event_completion_rate" */,0);
                    uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                      ();
                    /* try { // try from 02a451a4 to 02b451a7 has its CatchHandler @ 02a4520c */
                    /* try { // try from 02a451a8 to 02b451b7 has its CatchHandler @ 02a44ed0 */
                    uStack_38 = 0;
                    System_Nullable_int____ctor_37d569c
                              (&uStack_38,uVar4,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02a451b8 to 02b451cb has its CatchHandler @ 02a4520c */
                    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                              (param_1,*(undefined8 *)PTR_DAT_06074928 /* "streak_tower_finished" */,uVar8,uStack_38);
                    return;
                  }
                }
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

