/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogCardCollectionStarShopPanelOpened>b__100_0
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogCardCollectionStarShopPanelOpened_b__100_0 (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$<LogCardCollectionStarShopPanelOpened>b__100_0
   void 
   _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogCardCollectionStarShopPanelOpened_b__100_0
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogCardCollectionStarShopPanelOpened_b__100_0_294c424
               (long param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uStack_38;
  undefined4 auStack_34 [3];
  
  if ((bRam000000000646da99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06074f10 /* "total_star_amount" */);
    bRam000000000646da99 = 1;
  }
  if (((*(long *)(param_1 + 0x40) == 0) ||
      (lVar4 = System_Lazy_object___get_Value_34b5d60
                         (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_06074238), lVar4 == 0))
     || (uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                           (lVar4,0), param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = *(undefined8 *)PTR_DAT_06074f10 /* "total_star_amount" */;
  if ((bRam0000000006470193 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,uVar7,uVar2,0);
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
                        (*(long *)(param_2 + 0x18),uVar7,0);
      if ((uVar5 & 1) == 0) {
        auStack_34[0] = 8;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,auStack_34);
        uVar7 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0608d2e0 /* "You cannot set more than {0} int values for event parameters." */,uVar7,0);
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
        }
        UnityEngine_Debug__LogError_58356a8(uVar7,0);
        return param_2;
      }
    }
    lVar4 = *(long *)(param_2 + 0x18);
    uStack_38 = uVar2;
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
    if (lVar4 != 0) {
      System_Collections_Specialized_OrderedDictionary__set_Item_552400c(lVar4,uVar7,uVar6,0);
      return param_2;
    }
  }
LAB_02ed9618:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

