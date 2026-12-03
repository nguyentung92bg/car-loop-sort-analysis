/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassBankProgress
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassBankProgress (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassBankProgress
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassBankProgress
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t amount, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassBankProgress_2942e90
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060744c8 /* "final_amount" */);
    FUN_028c25b8(PTR_DAT_060744d0 /* "amount" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_06074788 /* "battle_pass_bank_progress" */);
    bRam000000000646da1b = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
  if (lVar3 != 0) {
    lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (lVar3,*(undefined8 *)PTR_DAT_06074780);
    lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
    if ((lVar4 != 0) &&
       (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (lVar4,0), plVar5 != (long *)0x0)) {
      lVar4 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02a42fb8;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02a42fb8:
      uVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if (lVar3 != 0) {
        uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
                          (lVar3,uVar2,0);
        lVar3 = ElephantSDK_Params__New_2dd9498(0);
        plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                   ();
        if ((((plVar5 != (long *)0x0) &&
             (uVar7 = (**(code **)(*plVar5 + 600))(plVar5,*(undefined8 *)(*plVar5 + 0x260)),
             lVar3 != 0)) &&
            (lVar3 = ElephantSDK_Params__Set_2dd97e4(lVar3,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar7,0),
            lVar3 != 0)) &&
           (lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060744d0 /* "amount" */,param_2,0)
           , lVar3 != 0)) {
          uVar7 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060744c8 /* "final_amount" */,uVar2,0);
          uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                            ();
          uStack_28 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                    (param_1,*(undefined8 *)PTR_DAT_06074788 /* "battle_pass_bank_progress" */,uVar7,uStack_28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

