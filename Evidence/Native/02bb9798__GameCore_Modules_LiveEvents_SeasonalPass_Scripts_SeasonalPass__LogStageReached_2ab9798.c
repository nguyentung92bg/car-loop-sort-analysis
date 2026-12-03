/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogStageReached
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageReached (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t unlockedStage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogStageReached
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageReached
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t unlockedStage,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageReached_2ab9798
               (undefined8 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_060713c8;
  if ((bRam000000000646e71a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e71a = 1;
  }
  puVar3 = PTR_DAT_06073c58;
  lVar9 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646da15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074718,param_2,0);
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074740);
    FUN_028c25b8(PTR_DAT_06074418);
    FUN_028c25b8(PTR_DAT_06074460);
    bRam000000000646da15 = 1;
  }
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
    return;
  }
  lVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
  if (((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) &&
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x40), lVar6 != 0)) {
    iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                      (lVar6,0);
    iVar1 = param_2 + -1;
    if (iVar4 <= param_2 + -1) {
      iVar1 = iVar4;
    }
    lVar6 = ElephantSDK_Params__New_2dd9498(0);
    plVar7 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                               ();
    if (((plVar7 != (long *)0x0) &&
        (uVar8 = (**(code **)(*plVar7 + 600))(plVar7,*(undefined8 *)(*plVar7 + 0x260)), lVar6 != 0))
       && (lVar6 = ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06074460,uVar8,0),
          lVar6 != 0)) {
      uVar8 = ElephantSDK_Params__Set_2dd94e8(lVar6,*(undefined8 *)PTR_DAT_06074418,iVar1,0);
      uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                        ();
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar5,*(undefined8 *)PTR_DAT_0606d978);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                (lVar9,*(undefined8 *)PTR_DAT_06074740,uVar8,uStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

