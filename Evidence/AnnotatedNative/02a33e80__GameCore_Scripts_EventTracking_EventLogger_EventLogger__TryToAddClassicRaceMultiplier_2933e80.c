/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAddClassicRaceMultiplier
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAddClassicRaceMultiplier
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uStack_38;
  undefined4 auStack_34 [3];
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646d9f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f60);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06073f68 /* "balloonfest_multiplier" */);
    bRam000000000646d9f8 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                 (**(long **)(*(long *)puVar1 + 0xb8),
                                  *(undefined8 *)PTR_DAT_06073f60), plVar4 != (long *)0x0)) {
    uVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    if (((uVar2 & 0xfffffffe) == 2) &&
       (uVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsStreakBased_2b24500
                          (plVar4,0), (uVar5 & 1) != 0)) {
      lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakInfo_2b242a4
                        (plVar4,0);
      lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData_2b24300
                        (plVar4,0);
      if ((lVar7 == 0) || (lVar6 == 0)) goto LAB_02a33f80;
      uVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                        (lVar6,*(undefined4 *)(lVar7 + 0x10),0);
    }
    else {
      uVar2 = 0;
    }
    if (param_2 != 0) {
      uVar9 = *(undefined8 *)PTR_DAT_06073f68 /* "balloonfest_multiplier" */;
      if ((bRam0000000006470193 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,uVar9,uVar2,0);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0608d2e0 /* "You cannot set more than {0} int values for event parameters." */);
        bRam0000000006470193 = 1;
      }
      puVar1 = PTR_DAT_0606e950;
      if (*(long *)(param_2 + 0x18) != 0) {
        iVar3 = System_Collections_Specialized_OrderedDictionary__get_Count_5524188
                          (*(long *)(param_2 + 0x18),0);
        if (7 < iVar3) {
          if (*(long *)(param_2 + 0x18) == 0) goto LAB_02ed9618;
          uVar5 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                            (*(long *)(param_2 + 0x18),uVar9,0);
          if ((uVar5 & 1) == 0) {
            auStack_34[0] = 8;
            uVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar1,auStack_34);
            uVar9 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0608d2e0 /* "You cannot set more than {0} int values for event parameters." */,uVar9,0);
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
            }
            UnityEngine_Debug__LogError_58356a8(uVar9,0);
            return param_2;
          }
        }
        lVar6 = *(long *)(param_2 + 0x18);
        uStack_38 = uVar2;
        uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
        if (lVar6 != 0) {
          System_Collections_Specialized_OrderedDictionary__set_Item_552400c(lVar6,uVar9,uVar8,0);
          return param_2;
        }
      }
LAB_02ed9618:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02a33f80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

