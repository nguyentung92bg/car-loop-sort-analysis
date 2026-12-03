/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetDefaultSpeedRaceParams
ElephantSDK_Params_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetDefaultSpeedRaceParams (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetDefaultSpeedRaceParams
   ElephantSDK_Params_o*
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetDefaultSpeedRaceParams
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetDefaultSpeedRaceParams_2943a98
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  
  if ((bRam000000000646da23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_06074810);
    FUN_028c25b8(PTR_DAT_06074818 /* "segment_id" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    bRam000000000646da23 = 1;
  }
  lVar3 = ElephantSDK_Params__New_2dd9498(0);
  puVar1 = PTR_DAT_06074810;
  if (((*(long *)(param_1 + 0x50) != 0) &&
      (plVar4 = (long *)System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_06074810),
      plVar4 != (long *)0x0)) &&
     (uVar5 = (**(code **)(*plVar4 + 600))(plVar4,*(undefined8 *)(*plVar4 + 0x260)), lVar3 != 0)) {
    lVar3 = ElephantSDK_Params__Set_2dd97e4(lVar3,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar5,0);
    if (((*(long *)(param_1 + 0x50) != 0) &&
        (lVar6 = System_Lazy_object___get_Value_34b5d60
                           (*(long *)(param_1 + 0x50),*(undefined8 *)puVar1), lVar6 != 0)) &&
       ((lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (lVar6,*(undefined8 *)PTR_DAT_06074808), lVar6 != 0 && (lVar3 != 0)))) {
      uVar8 = *(undefined8 *)(lVar6 + 0x48);
      uVar5 = *(undefined8 *)PTR_DAT_06074818 /* "segment_id" */;
      if ((bRam0000000006470192 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,uVar5,uVar8,0);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0608d300 /* "You cannot set more than {0} string values for event parameters." */);
        bRam0000000006470192 = 1;
      }
      if (*(long *)(lVar3 + 0x10) != 0) {
        iVar2 = System_Collections_Specialized_OrderedDictionary__get_Count_5524188
                          (*(long *)(lVar3 + 0x10),0);
        if (7 < iVar2) {
          if (*(long *)(lVar3 + 0x10) == 0) goto LAB_02ed98f8;
          uVar7 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                            (*(long *)(lVar3 + 0x10),uVar5,0);
          if ((uVar7 & 1) == 0) {
            uStack_24 = 8;
            uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
            uVar5 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0608d300 /* "You cannot set more than {0} string values for event parameters." */,uVar5,0);
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
            }
            UnityEngine_Debug__LogError_58356a8(uVar5,0);
            return lVar3;
          }
        }
        if (*(long *)(lVar3 + 0x10) != 0) {
          System_Collections_Specialized_OrderedDictionary__set_Item_552400c
                    (*(long *)(lVar3 + 0x10),uVar5,uVar8,0);
          return lVar3;
        }
      }
LAB_02ed98f8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

