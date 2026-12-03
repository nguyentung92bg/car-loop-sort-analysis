/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LogRaceStart
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogRaceStart (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LogRaceStart
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogRaceStart
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogRaceStart_2a9900c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e5fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e5fe = 1;
  }
  puVar3 = PTR_DAT_06074890;
                    /* try { // try from 02b99044 to 02c990f3 has its CatchHandler @ 02b99044
                       catch() { ... } // from try @ 02b99044 with catch @ 02b99044
                       catch() { ... } // from try @ 02b99120 with catch @ 02b99044
                       catch() { ... } // from try @ 02b99174 with catch @ 02b99044
                       catch() { ... } // from try @ 02b9919c with catch @ 02b99044
                       catch() { ... } // from try @ 02b991dc with catch @ 02b99044 */
  lVar11 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646da2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288,0);
    FUN_028c25b8(PTR_DAT_06074810);
    FUN_028c25b8(PTR_DAT_06074898);
    FUN_028c25b8(PTR_DAT_06074890);
    FUN_028c25b8(PTR_DAT_060748a0);
    bRam000000000646da2e = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass196_0___ctor_295cdb0
            (lVar8,0);
  if ((*(long *)(lVar11 + 0x50) == 0) ||
     (uVar9 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(lVar11 + 0x50),*(undefined8 *)PTR_DAT_06074810),
     puVar4 = PTR_DAT_060748a0, puVar3 = PTR_DAT_06074898, puVar1 = PTR_DAT_06074288, lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar8 + 0x10) = uVar9;
  thunk_FUN_028d9024();
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(lVar10,lVar8,*(undefined8 *)puVar3,0);
  puVar1 = PTR_DAT_06073c58;
  uVar9 = *(undefined8 *)puVar4;
  if ((bRam000000000646da24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    bRam000000000646da24 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetDefaultSpeedRaceParams_2943a98
                    (lVar11);
  if (lVar10 != 0) {
    (**(code **)(lVar10 + 0x18))
              (*(undefined8 *)(lVar10 + 0x40),lVar8,*(undefined8 *)(lVar10 + 0x28));
  }
  if ((bRam000000000646d9b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d9b3 = 1;
  }
  puVar3 = PTR_DAT_06073130;
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
            (lVar11,lVar8);
  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  puVar1 = PTR_DAT_0606d8f8;
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  uVar13 = **(undefined8 **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  puVar1 = PTR_DAT_06072c18;
  if ((uVar7 & 1) == 0) {
    return;
  }
  uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (lVar11);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06072c18;
  if ((bRam00000000064701cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c18);
    bRam00000000064701cf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar5 = PTR_DAT_0608d638;
  puVar4 = PTR_DAT_0608d630;
  puVar3 = PTR_DAT_06073130;
  puVar1 = PTR_DAT_0606e950;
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
  puVar2 = PTR_DAT_0606d8f8;
  uStack_54 = uVar6;
  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uVar12 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar9,uVar12,lVar8,0);
  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar12,0);
  lVar11 = *(long *)puVar3;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar3;
  }
  uVar12 = **(undefined8 **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
  puVar1 = PTR_DAT_0608d530;
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
    return;
  }
  lVar11 = ElephantSDK_EventData__CreateEventData_2ddab10();
  if (lVar11 != 0) {
    *(undefined8 *)(lVar11 + 0x110) = uVar9;
    thunk_FUN_028d9024(lVar11 + 0x110,uVar9);
    *(undefined4 *)(lVar11 + 0x118) = uVar6;
    lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
    if (lVar10 != 0) {
      *(undefined4 *)(lVar11 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
      uVar7 = System_String__IsNullOrEmpty_4d38190(uVar13,0);
      if ((uVar7 & 1) != 0) {
        lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0)) goto LAB_02ee0684;
        uVar13 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
      }
      *(undefined8 *)(lVar11 + 0x120) = uVar13;
      thunk_FUN_028d9024(lVar11 + 0x120,uVar13);
      *(undefined8 *)(lVar11 + 0x128) = 0;
      lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
      if (lVar10 != 0) {
        uVar9 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar10,0);
        *(undefined8 *)(lVar11 + 0x2c0) = uVar9;
        thunk_FUN_028d9024(lVar11 + 0x2c0);
        if (lVar8 != 0) {
          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
            FUN_028c272c();
          }
          ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar11);
        }
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
        ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar9,*(undefined8 *)PTR_DAT_0608d648,lVar11);
        lVar11 = *(long *)puVar3;
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar3;
        }
        if (**(long **)(lVar11 + 0xb8) != 0) {
          ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar11 + 0xb8),uVar9);
          return;
        }
      }
    }
  }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

