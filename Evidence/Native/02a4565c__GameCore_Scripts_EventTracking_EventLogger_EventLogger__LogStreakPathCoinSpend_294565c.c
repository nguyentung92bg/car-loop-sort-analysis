/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathCoinSpend
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathCoinSpend (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathCoinSpend
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathCoinSpend
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathCoinSpend_294565c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_06073c58;
                    /* try { // try from 02a45664 to 02b4566f has its CatchHandler @ 02a45680 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a45664 with catch @ 02a45680
                        */
  if ((bRam000000000646da38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06073e60);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074960);
    FUN_028c25b8(PTR_DAT_060744f8);
    FUN_028c25b8(PTR_DAT_06074508);
    FUN_028c25b8(PTR_DAT_06074510);
    FUN_028c25b8(PTR_DAT_06074968);
    FUN_028c25b8(PTR_DAT_06074970);
    FUN_028c25b8(PTR_DAT_06073f40);
    FUN_028c25b8(PTR_DAT_06074528);
    FUN_028c25b8(PTR_DAT_06073f48);
    FUN_028c25b8(PTR_DAT_06073f50);
    bRam000000000646da38 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar3 = ElephantSDK_Params__New_2dd9498(0);
  lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c(param_1);
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) {
    uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                      (uVar6,0);
    if (lVar3 != 0) {
      lVar3 = ElephantSDK_Params__Set_2ddc84c((double)lVar4,lVar3,*(undefined8 *)PTR_DAT_060744f8,0)
      ;
      uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPathEventType_29449dc
                        (param_1);
      if (lVar3 != 0) {
        lVar3 = ElephantSDK_Params__Set_2dd97e4(lVar3,*(undefined8 *)PTR_DAT_06074960,uVar6,0);
        lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                          (param_1);
        if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) && (lVar3 != 0)) {
          lVar3 = ElephantSDK_Params__Set_2dd94e8
                            (lVar3,*(undefined8 *)PTR_DAT_06073f48,
                             *(int *)(*(long *)(lVar4 + 0x20) + 0x50) + 1,0);
          plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                     (param_1);
          if ((plVar5 != (long *)0x0) &&
             (uVar2 = (**(code **)(*plVar5 + 0x278))(plVar5,*(undefined8 *)(*plVar5 + 0x280)),
             lVar3 != 0)) {
            lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_06073f50,uVar2,0);
            lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                              (param_1);
            if ((lVar4 != 0) && ((*(long *)(lVar4 + 0x20) != 0 && (lVar3 != 0)))) {
              lVar3 = ElephantSDK_Params__Set_2dd94e8
                                (lVar3,*(undefined8 *)PTR_DAT_06074510,
                                 *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x6c),0);
              lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                (param_1);
              if ((lVar4 != 0) && ((*(long *)(lVar4 + 0x20) != 0 && (lVar3 != 0)))) {
                lVar3 = ElephantSDK_Params__Set_2dd94e8
                                  (lVar3,*(undefined8 *)PTR_DAT_06073f40,
                                   *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x60),0);
                plVar5 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                           (param_1);
                if ((plVar5 != (long *)0x0) &&
                   (fVar7 = (float)(**(code **)(*plVar5 + 0x2c8))
                                             (plVar5,*(undefined8 *)(*plVar5 + 0x2d0)), lVar3 != 0))
                {
                  lVar3 = ElephantSDK_Params__Set_2ddc84c
                                    ((double)fVar7,lVar3,*(undefined8 *)PTR_DAT_06074508,0);
                  uStack_48 = *(undefined8 *)PTR_DAT_06073e60;
                  uStack_40 = 0xffffffffffffffff;
                  uStack_38 = *(undefined4 *)(param_2 + 0x24);
                  uVar6 = System_Enum__ToString_4ee9418(&uStack_48,0);
                  if (lVar3 != 0) {
                    lVar3 = ElephantSDK_Params__Set_2dd97e4
                                      (lVar3,*(undefined8 *)PTR_DAT_06074528,uVar6,0);
                    lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                      (param_1);
                    if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) &&
                       (lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__get_EventId_2a790bc
                                          (*(long *)(lVar4 + 0x20),0), lVar3 != 0)) {
                      uVar6 = ElephantSDK_Params__Set_2ddc84c
                                        ((double)lVar4,lVar3,*(undefined8 *)PTR_DAT_06074968,0);
                      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                                (param_1,*(undefined8 *)PTR_DAT_06074970,uVar6,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

