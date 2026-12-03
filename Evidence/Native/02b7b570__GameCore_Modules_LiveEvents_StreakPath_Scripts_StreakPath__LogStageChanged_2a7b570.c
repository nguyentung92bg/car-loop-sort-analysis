/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LogStageChanged
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogStageChanged (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t prevScore, int32_t segment, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LogStageChanged
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogStageChanged
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t prevScore, int32_t
   segment, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LogStageChanged_2a7b570
               (undefined8 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e527 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e527 = 1;
  }
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar8 != 0) {
    if ((bRam000000000646da37 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18,param_2,param_3,0);
      FUN_028c25b8(PTR_DAT_0606d978);
      FUN_028c25b8(PTR_DAT_06074948);
      FUN_028c25b8(PTR_DAT_06074958);
      FUN_028c25b8(PTR_DAT_06074460);
      FUN_028c25b8(PTR_DAT_060744b8);
      FUN_028c25b8(PTR_DAT_06074900);
      bRam000000000646da37 = 1;
    }
    plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                               (lVar8);
    if (plVar4 != (long *)0x0) {
      iVar2 = (**(code **)(*plVar4 + 0x278))(plVar4,*(undefined8 *)(*plVar4 + 0x280));
      if (iVar2 <= param_2) {
        return;
      }
      lVar5 = ElephantSDK_Params__New_2dd9498(0);
      plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                 (lVar8);
      if (((plVar4 != (long *)0x0) &&
          (uVar6 = (**(code **)(*plVar4 + 600))(plVar4,*(undefined8 *)(*plVar4 + 0x260)), lVar5 != 0
          )) && (lVar5 = ElephantSDK_Params__Set_2dd97e4
                                   (lVar5,*(undefined8 *)PTR_DAT_06074460,uVar6,0), lVar5 != 0)) {
        lVar5 = ElephantSDK_Params__Set_2dd94e8(lVar5,*(undefined8 *)PTR_DAT_06074900,param_3,0);
        lVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                          (lVar8);
        if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) && (lVar5 != 0)) {
          lVar5 = ElephantSDK_Params__Set_2dd94e8
                            (lVar5,*(undefined8 *)PTR_DAT_06074948,
                             *(undefined4 *)(*(long *)(lVar7 + 0x20) + 0x50),0);
          lVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                            (lVar8);
          if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) && (lVar5 != 0)) {
            uVar6 = ElephantSDK_Params__Set_2dd94e8
                              (lVar5,*(undefined8 *)PTR_DAT_060744b8,
                               *(undefined4 *)(*(long *)(lVar7 + 0x20) + 0x68),0);
            uVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                              ();
            uStack_28 = 0;
            System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                      (lVar8,*(undefined8 *)PTR_DAT_06074958,uVar6,uStack_28);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

