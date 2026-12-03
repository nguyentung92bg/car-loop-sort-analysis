/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAddStreakPathInfo
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$TryToAddStreakPathInfo
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
               (undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06072460;
  if ((bRam000000000646d9f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f10);
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06073f20);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06073f30);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06073f38 /* "streak_tower_info" */);
    FUN_028c25b8(PTR_DAT_06073f40 /* "segment_no" */);
    FUN_028c25b8(PTR_DAT_06073f48 /* "stage_no" */);
    FUN_028c25b8(PTR_DAT_06073f50 /* "step_no" */);
    bRam000000000646d9f6 = 1;
  }
  puVar3 = PTR_DAT_06073f20;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    plVar6 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                               (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_06073f30)
    ;
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    Newtonsoft_Json_Linq_JObject___ctor_4f9639c(lVar7,0);
    if (plVar6 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
      if ((uVar4 & 0xfffffffe) == 2) {
        if (plVar6[4] == 0) goto LAB_02a33dc4;
        uVar1 = *(undefined4 *)(plVar6[4] + 0x60);
        if (*(int *)(*(long *)PTR_DAT_06073f28 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = Newtonsoft_Json_Linq_JToken__op_Implicit_4fa1914(uVar1,0);
        if (lVar7 == 0) goto LAB_02a33dc4;
        Newtonsoft_Json_Linq_JObject__Add_4f98498(lVar7,*(undefined8 *)PTR_DAT_06073f40 /* "segment_no" */,uVar8,0);
        if (plVar6[4] == 0) goto LAB_02a33dc4;
        uVar8 = Newtonsoft_Json_Linq_JToken__op_Implicit_4fa1914(*(int *)(plVar6[4] + 0x50) + 1,0);
        Newtonsoft_Json_Linq_JObject__Add_4f98498(lVar7,*(undefined8 *)PTR_DAT_06073f48 /* "stage_no" */,uVar8,0);
        uVar8 = (**(code **)(*plVar6 + 0x278))(plVar6,*(undefined8 *)(*plVar6 + 0x280));
        uVar8 = Newtonsoft_Json_Linq_JToken__op_Implicit_4fa1914(uVar8,0);
        Newtonsoft_Json_Linq_JObject__Add_4f98498(lVar7,*(undefined8 *)PTR_DAT_06073f50 /* "step_no" */,uVar8,0);
      }
      lVar12 = *(long *)PTR_DAT_06073f10;
      lVar11 = *(long *)(lVar12 + 0x38);
      if (lVar11 == 0) {
        FUN_028afdac(lVar12);
        lVar11 = *(long *)(lVar12 + 0x38);
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50();
      }
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar11 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50();
      }
      if ((lVar7 != 0) &&
         (uVar8 = Newtonsoft_Json_Linq_JToken__ToString_4f9c5c8
                            (lVar7,0,**(undefined8 **)(lVar11 + 0xb8),0), param_2 != 0)) {
        uVar10 = *(undefined8 *)PTR_DAT_06073f38 /* "streak_tower_info" */;
        if ((bRam0000000006470192 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d9b0,uVar10,uVar8,0);
          FUN_028c25b8(PTR_DAT_0606e950);
          FUN_028c25b8(PTR_DAT_0608d300 /* "You cannot set more than {0} string values for event parameters." */);
          bRam0000000006470192 = 1;
        }
        if (*(long *)(param_2 + 0x10) != 0) {
          iVar5 = System_Collections_Specialized_OrderedDictionary__get_Count_5524188
                            (*(long *)(param_2 + 0x10),0);
          if (7 < iVar5) {
            if (*(long *)(param_2 + 0x10) == 0) goto LAB_02ed98f8;
            uVar9 = System_Collections_Specialized_OrderedDictionary__Contains_5523fe0
                              (*(long *)(param_2 + 0x10),uVar10,0);
            if ((uVar9 & 1) == 0) {
              uStack_24 = 8;
              uVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
              uVar8 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0608d300 /* "You cannot set more than {0} string values for event parameters." */,uVar8,0);
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
              }
              UnityEngine_Debug__LogError_58356a8(uVar8,0);
              return param_2;
            }
          }
          if (*(long *)(param_2 + 0x10) != 0) {
            System_Collections_Specialized_OrderedDictionary__set_Item_552400c
                      (*(long *)(param_2 + 0x10),uVar10,uVar8,0);
            return param_2;
          }
        }
LAB_02ed98f8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
LAB_02a33dc4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

