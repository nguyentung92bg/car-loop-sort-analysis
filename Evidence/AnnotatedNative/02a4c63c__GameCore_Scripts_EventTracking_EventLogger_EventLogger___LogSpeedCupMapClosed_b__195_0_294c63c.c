/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogSpeedCupMapClosed>b__195_0
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogSpeedCupMapClosed_b__195_0 (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogSpeedCupMapClosed>b__195_0
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogSpeedCupMapClosed_b__195_0
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogSpeedCupMapClosed_b__195_0_294c63c
               (long param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  uint uStack_38;
  undefined4 auStack_34 [3];
  
  if ((bRam000000000646da9c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06074810);
    FUN_028c25b8(PTR_DAT_06074f18 /* "last_completed_stage" */);
    bRam000000000646da9c = 1;
  }
  if (((*(long *)(param_1 + 0x50) != 0) &&
      (lVar4 = System_Lazy_object___get_Value_34b5d60
                         (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_06074810), lVar4 != 0))
     && (plVar5 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                    (lVar4,0), plVar5 != (long *)0x0)) {
    lVar4 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02a4c704;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02a4c704:
    uVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (param_2 != 0) {
      uVar8 = *(undefined8 *)PTR_DAT_06074f18 /* "last_completed_stage" */;
      if ((bRam0000000006470193 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,uVar8,uVar2,0);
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
          uVar9 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                            (*(long *)(param_2 + 0x18),uVar8,0);
          if ((uVar9 & 1) == 0) {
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
        lVar4 = *(long *)(param_2 + 0x18);
        uStack_38 = uVar2;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
        if (lVar4 != 0) {
          System_Collections_Specialized_OrderedDictionary__set_Item_552400c(lVar4,uVar8,uVar7,0);
          return param_2;
        }
      }
LAB_02ed9618:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

