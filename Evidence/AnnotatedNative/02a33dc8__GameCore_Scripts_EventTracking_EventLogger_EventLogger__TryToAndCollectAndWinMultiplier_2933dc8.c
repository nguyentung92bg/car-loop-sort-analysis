/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAndCollectAndWinMultiplier
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAndCollectAndWinMultiplier
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uStack_38;
  undefined4 auStack_34 [3];
  
  if ((bRam000000000646d9f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f58 /* "dic_multiplier" */);
    bRam000000000646d9f7 = 1;
  }
  plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                             ();
  if (plVar4 == (long *)0x0) goto LAB_02a33e7c;
  iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
  if (iVar2 == 2) {
    lVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
    if (lVar5 == 0) goto LAB_02a33e7c;
    lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                      (lVar5,0);
    lVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
    if (((lVar6 == 0) ||
        (lVar6 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                           (lVar6,0), lVar6 == 0)) || (lVar5 == 0)) goto LAB_02a33e7c;
    uVar3 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                      (lVar5,*(undefined4 *)(lVar6 + 0x10),0);
  }
  else {
    uVar3 = 0;
  }
  if (param_2 == 0) {
LAB_02a33e7c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = *(undefined8 *)PTR_DAT_06073f58 /* "dic_multiplier" */;
  if ((bRam0000000006470193 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,uVar9,uVar3,0);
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
      uVar7 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                        (*(long *)(param_2 + 0x18),uVar9,0);
      if ((uVar7 & 1) == 0) {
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
    lVar5 = *(long *)(param_2 + 0x18);
    uStack_38 = uVar3;
    uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
    if (lVar5 != 0) {
      System_Collections_Specialized_OrderedDictionary__set_Item_552400c(lVar5,uVar9,uVar8,0);
      return param_2;
    }
  }
LAB_02ed9618:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

