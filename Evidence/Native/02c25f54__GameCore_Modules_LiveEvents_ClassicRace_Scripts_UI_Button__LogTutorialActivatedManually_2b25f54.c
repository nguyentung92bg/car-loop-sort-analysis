/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$LogTutorialActivatedManually
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__LogTutorialActivatedManually (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$LogTutorialActivatedManually
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__LogTutorialActivatedManually
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__LogTutorialActivatedManually_2b25f54
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_060713c8;
                    /* try { // try from 02c25f60 to 02d25f63 has its CatchHandler @ 02c262c0 */
  if ((bRam000000000646eaad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* try { // try from 02c25f80 to 02d25f83 has its CatchHandler @ 02c262b8 */
    bRam000000000646eaad = 1;
  }
                    /* try { // try from 02c25f88 to 02d25f93 has its CatchHandler @ 02c262bc */
  lVar15 = **(long **)(*(long *)puVar2 + 0xb8);
  plVar13 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                              (param_1);
  if (plVar13 != (long *)0x0) {
                    /* try { // try from 02c25fa8 to 02d2603b has its CatchHandler @ 02c262d0 */
    lVar14 = (**(code **)(*plVar13 + 0x858))(plVar13,*(undefined8 *)(*plVar13 + 0x860));
    plVar13 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                                (param_1);
    puVar2 = PTR_DAT_0606da70;
    if (lVar15 != 0) {
      if ((bRam000000000646da0b & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,lVar14,plVar13,0);
        FUN_028c25b8(PTR_DAT_0606da70);
        FUN_028c25b8(PTR_DAT_060746d8);
        bRam000000000646da0b = 1;
      }
      plVar10 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((lVar14 != 0) &&
         (lVar11 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0)) {
LAB_02a41a9c:
        uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar12,0);
      }
      puVar2 = PTR_DAT_060746d8;
      if ((int)plVar10[3] != 0) {
        plVar10[4] = lVar14;
        thunk_FUN_028d9024(plVar10 + 4,lVar14);
        lVar14 = *(long *)puVar2;
        if (lVar14 == 0) {
          lVar14 = 0;
        }
        else {
          lVar14 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar10 + 0x40));
          if (lVar14 == 0) goto LAB_02a41a9c;
          lVar14 = *(long *)puVar2;
        }
        puVar2 = PTR_DAT_060711c8;
        if (1 < *(uint *)(plVar10 + 3)) {
          plVar10[5] = lVar14;
          thunk_FUN_028d9024();
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                             (plVar10,0);
          puVar2 = PTR_DAT_06073c58;
          if ((bRam000000000646da08 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            FUN_028c25b8(PTR_DAT_06072c18);
            FUN_028c25b8(PTR_DAT_06073c58);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            FUN_028c25b8(PTR_DAT_060746c0);
            bRam000000000646da08 = 1;
          }
          if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
            return;
          }
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
          uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                            (lVar15);
          if (plVar13 != (long *)0x0) {
            uVar8 = (**(code **)(*plVar13 + 600))(plVar13,*(undefined8 *)(*plVar13 + 0x260));
            puVar2 = PTR_DAT_06073130;
            lVar14 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar14 + 0xe0) == 0) {
              FUN_028c272c();
              lVar14 = *(long *)puVar2;
            }
            uVar16 = **(undefined8 **)(lVar14 + 0xb8);
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
            }
            uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
            if ((uVar9 & 1) == 0) {
              return;
            }
            lVar14 = ElephantSDK_Params__New_2dd9498(0);
            if (lVar14 != 0) {
              ElephantSDK_Params__Set_2dd97e4(lVar14,*(undefined8 *)PTR_DAT_060746c0,uVar8,0);
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                        (lVar15,lVar14);
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar2 = PTR_DAT_06072c18;
              if ((bRam00000000064701cf & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06072c18);
                bRam00000000064701cf = 1;
              }
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar5 = PTR_DAT_0608d638;
              puVar4 = PTR_DAT_0608d630;
              puVar3 = PTR_DAT_06073130;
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
              puVar1 = PTR_DAT_0606d8f8;
              uStack_54 = uVar6;
              uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
              uVar8 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar12,uVar8,lVar14,0);
              ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar8,0);
              lVar15 = *(long *)puVar3;
              if (*(int *)(lVar15 + 0xe0) == 0) {
                FUN_028c272c();
                lVar15 = *(long *)puVar3;
              }
              uVar8 = **(undefined8 **)(lVar15 + 0xb8);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
              puVar2 = PTR_DAT_0608d530;
              if ((uVar9 & 1) != 0) {
                if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
                return;
              }
              lVar15 = ElephantSDK_EventData__CreateEventData_2ddab10();
              if (lVar15 != 0) {
                *(undefined8 *)(lVar15 + 0x110) = uVar12;
                thunk_FUN_028d9024(lVar15 + 0x110,uVar12);
                *(undefined4 *)(lVar15 + 0x118) = uVar6;
                lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                if (lVar11 != 0) {
                  *(undefined4 *)(lVar15 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
                  uVar9 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
                  if ((uVar9 & 1) != 0) {
                    lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                    if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
                    uVar7 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
                  }
                  *(undefined8 *)(lVar15 + 0x120) = uVar7;
                  thunk_FUN_028d9024(lVar15 + 0x120,uVar7);
                  *(undefined8 *)(lVar15 + 0x128) = 0;
                  lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                  if (lVar11 != 0) {
                    uVar12 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0);
                    *(undefined8 *)(lVar15 + 0x2c0) = uVar12;
                    thunk_FUN_028d9024(lVar15 + 0x2c0);
                    if (lVar14 != 0) {
                      if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      ElephantSDK_Elephant__MapParams_2de354c(lVar14,lVar15);
                    }
                    uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                    ElephantSDK_ElephantRequest___ctor_2ddaa78
                              (uVar12,*(undefined8 *)PTR_DAT_0608d648,lVar15);
                    lVar15 = *(long *)puVar3;
                    if (*(int *)(lVar15 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar15 = *(long *)puVar3;
                    }
                    if (**(long **)(lVar15 + 0xb8) != 0) {
                      ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                (**(long **)(lVar15 + 0xb8),uVar12);
                      return;
                    }
                  }
                }
              }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

