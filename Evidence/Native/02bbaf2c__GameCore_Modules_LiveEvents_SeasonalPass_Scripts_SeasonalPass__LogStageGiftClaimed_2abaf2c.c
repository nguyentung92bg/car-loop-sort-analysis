/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogStageGiftClaimed
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageGiftClaimed (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t claimedStage, bool isFree, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogStageGiftClaimed
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageGiftClaimed
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t claimedStage,
   bool isFree, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageGiftClaimed_2abaf2c
               (undefined8 param_1,undefined4 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_060713c8;
                    /* try { // try from 02bbaf3c to 02cbaf4b has its CatchHandler @ 02bbb040 */
  if ((bRam000000000646e718 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* try { // try from 02bbaf64 to 02cbaf67 has its CatchHandler @ 02bbb034 */
    FUN_028c25b8(PTR_DAT_0607c9b8);
    FUN_028c25b8(PTR_DAT_0607c9c0);
    bRam000000000646e718 = 1;
  }
  puVar4 = PTR_DAT_06073c58;
  lVar13 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar1 = (undefined8 *)PTR_DAT_0607c9c0;
  if ((param_3 & 1) == 0) {
    puVar1 = (undefined8 *)PTR_DAT_0607c9b8;
  }
                    /* try { // try from 02bbafb0 to 02cbafd7 has its CatchHandler @ 02bbb02c */
  uVar15 = *puVar1;
  if ((bRam000000000646da16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58,uVar15,param_2,0);
    FUN_028c25b8(PTR_DAT_06074748);
    FUN_028c25b8(PTR_DAT_06074418);
    FUN_028c25b8(PTR_DAT_06074460);
    FUN_028c25b8(PTR_DAT_06074750);
    bRam000000000646da16 = 1;
  }
  if (**(char **)(*(long *)puVar4 + 0xb8) != '\0') {
    return;
  }
  lVar10 = ElephantSDK_Params__New_2dd9498(0);
  plVar11 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                              ();
  if ((((plVar11 == (long *)0x0) ||
       (uVar12 = (**(code **)(*plVar11 + 600))(plVar11,*(undefined8 *)(*plVar11 + 0x260)),
       lVar10 == 0)) ||
      (lVar10 = ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06074460,uVar12,0),
      lVar10 == 0)) ||
     (lVar10 = ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06074748,uVar15,0),
     lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = ElephantSDK_Params__Set_2dd94e8(lVar10,*(undefined8 *)PTR_DAT_06074418,param_2,0);
  uVar15 = *(undefined8 *)PTR_DAT_06074750;
  if ((bRam000000000646d9b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d9b3 = 1;
  }
  puVar4 = PTR_DAT_06073130;
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
            (lVar13,lVar10);
  uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  puVar2 = PTR_DAT_0606d8f8;
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar12 = **(undefined8 **)(lVar8 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  puVar2 = PTR_DAT_06072c18;
  if ((uVar9 & 1) == 0) {
    return;
  }
  uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (lVar13);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar2 = PTR_DAT_06072c18;
  if ((bRam00000000064701cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c18);
    bRam00000000064701cf = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar6 = PTR_DAT_0608d638;
  puVar5 = PTR_DAT_0608d630;
  puVar4 = PTR_DAT_06073130;
  puVar2 = PTR_DAT_0606e950;
  if ((bRam00000000064701dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_0608d640);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0608d630);
    FUN_028c25b8(PTR_DAT_0608d530);
    FUN_028c25b8(PTR_DAT_0608d648);
    FUN_028c25b8(PTR_DAT_0608d638);
    bRam00000000064701dc = 1;
  }
  puVar3 = PTR_DAT_0606d8f8;
  uStack_54 = uVar7;
  uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
  uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar5,uVar15,uVar14,lVar10,0);
  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,uVar14,0);
  lVar13 = *(long *)puVar4;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar4;
  }
  uVar14 = **(undefined8 **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
  uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
  puVar2 = PTR_DAT_0608d530;
  if ((uVar9 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
    return;
  }
  lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
  if (lVar13 != 0) {
    *(undefined8 *)(lVar13 + 0x110) = uVar15;
    thunk_FUN_028d9024(lVar13 + 0x110,uVar15);
    *(undefined4 *)(lVar13 + 0x118) = uVar7;
    lVar8 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
    if (lVar8 != 0) {
      *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar8 + 0x10);
      uVar9 = System_String__IsNullOrEmpty_4d38190(uVar12,0);
      if ((uVar9 & 1) != 0) {
        lVar8 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
        if ((lVar8 == 0) || (*(long *)(lVar8 + 0x20) == 0)) goto LAB_02ee0684;
        uVar12 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x18);
      }
      *(undefined8 *)(lVar13 + 0x120) = uVar12;
      thunk_FUN_028d9024(lVar13 + 0x120,uVar12);
      *(undefined8 *)(lVar13 + 0x128) = 0;
      lVar8 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
      if (lVar8 != 0) {
        uVar15 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar8,0);
        *(undefined8 *)(lVar13 + 0x2c0) = uVar15;
        thunk_FUN_028d9024(lVar13 + 0x2c0);
        if (lVar10 != 0) {
          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
            FUN_028c272c();
          }
          ElephantSDK_Elephant__MapParams_2de354c(lVar10,lVar13);
        }
        uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
        ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar15,*(undefined8 *)PTR_DAT_0608d648,lVar13);
        lVar13 = *(long *)puVar4;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar4;
        }
        if (**(long **)(lVar13 + 0xb8) != 0) {
          ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar13 + 0xb8),uVar15);
          return;
        }
      }
    }
  }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

