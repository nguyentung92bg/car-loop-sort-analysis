/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCoinRushEventFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushEventFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCoinRushEventFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushEventFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushEventFinished_293d53c
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743c8);
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074400 /* "treasure_craze_finished" */);
    FUN_028c25b8(PTR_DAT_06074408 /* "last_unlocked_step" */);
    FUN_028c25b8(PTR_DAT_060743e0 /* "treasure_craze_id" */);
    FUN_028c25b8(PTR_DAT_060743e8 /* "segment_name" */);
    bRam000000000646d9df = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar4 = ElephantSDK_Params__New_2dd9498(0);
  puVar1 = PTR_DAT_060743d8;
  if (((*(long *)(param_1 + 0x48) != 0) &&
      (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_060743d8),
      plVar5 != (long *)0x0)) &&
     (uVar6 = (**(code **)(*plVar5 + 600))(plVar5,*(undefined8 *)(*plVar5 + 0x260)), lVar4 != 0)) {
    lVar4 = ElephantSDK_Params__Set_2dd97e4(lVar4,*(undefined8 *)PTR_DAT_060743e0 /* "treasure_craze_id" */,uVar6,0);
    if (((*(long *)(param_1 + 0x48) != 0) &&
        (lVar7 = System_Lazy_object___get_Value_34b5d60
                           (*(long *)(param_1 + 0x48),*(undefined8 *)puVar1), lVar7 != 0)) &&
       ((*(long *)(lVar7 + 0x20) != 0 &&
        ((lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x40), lVar7 != 0 && (lVar4 != 0)))))) {
      lVar4 = ElephantSDK_Params__Set_2dd97e4
                        (lVar4,*(undefined8 *)PTR_DAT_060743e8 /* "segment_name" */,*(undefined8 *)(lVar7 + 0x60),0);
      if ((*(long *)(param_1 + 0x48) != 0) &&
         ((lVar7 = System_Lazy_object___get_Value_34b5d60
                             (*(long *)(param_1 + 0x48),*(undefined8 *)puVar1), lVar7 != 0 &&
          (plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                      (lVar7,0), plVar5 != (long *)0x0)))) {
        lVar7 = *plVar5;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar8 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02a3d718;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02a3d718:
        iVar2 = (*(code *)*puVar8)(plVar5,puVar8[1]);
        if (lVar4 != 0) {
          uVar6 = ElephantSDK_Params__Set_2dd94e8(lVar4,*(undefined8 *)PTR_DAT_06074408 /* "last_unlocked_step" */,iVar2 + 1,0)
          ;
          uVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                            ();
          uStack_28 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                    (param_1,*(undefined8 *)PTR_DAT_06074400 /* "treasure_craze_finished" */,uVar6,uStack_28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

