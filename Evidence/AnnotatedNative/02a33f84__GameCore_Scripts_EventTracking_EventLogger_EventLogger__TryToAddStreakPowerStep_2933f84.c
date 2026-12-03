/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAddStreakPowerStep
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAddStreakPowerStep
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uStack_38;
  undefined4 auStack_34 [3];
  
  if ((bRam000000000646d9f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f70 /* "superbooster_step" */);
    bRam000000000646d9f9 = 1;
  }
  plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPower_293fcc8
                             (param_1);
  puVar1 = PTR_DAT_06073f70 /* "superbooster_step" */;
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    uVar8 = *(undefined8 *)puVar1;
    if (iVar2 == 2) {
      lVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPower_293fcc8
                        (param_1);
      if (lVar5 == 0) goto LAB_02a3401c;
      uVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_CurrentStreak_2a6a5b4
                        (lVar5,0);
    }
    else {
      uVar3 = 0;
    }
    if (param_2 != 0) {
      if ((bRam0000000006470193 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,uVar8,uVar3,0);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0608d2e0 /* "You cannot set more than {0} int values for event parameters." */);
        bRam0000000006470193 = 1;
      }
      puVar1 = PTR_DAT_0606e950;
      if (*(long *)(param_2 + 0x18) != 0) {
        iVar2 = System_Collections_Specialized_OrderedDictionary__get_Count_5524188
                          (*(long *)(param_2 + 0x18),0);
        if (7 < iVar2) {
          if (*(long *)(param_2 + 0x18) == 0) goto LAB_02ed9618;
          uVar6 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                            (*(long *)(param_2 + 0x18),uVar8,0);
          if ((uVar6 & 1) == 0) {
            auStack_34[0] = 8;
            uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar1,auStack_34);
            uVar8 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0608d2e0 /* "You cannot set more than {0} int values for event parameters." */,uVar8,0);
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
            }
            UnityEngine_Debug__LogError_58356a8(uVar8,0);
            return param_2;
          }
        }
        lVar5 = *(long *)(param_2 + 0x18);
        uStack_38 = uVar3;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
        if (lVar5 != 0) {
          System_Collections_Specialized_OrderedDictionary__set_Item_552400c(lVar5,uVar8,uVar7,0);
          return param_2;
        }
      }
LAB_02ed9618:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02a3401c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

