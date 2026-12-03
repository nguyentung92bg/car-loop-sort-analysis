/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$<ShowPanels>g__Show|7_1
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___ShowPanels_g__Show_7_1 (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$<ShowPanels>g__Show|7_1
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___ShowPanels_g__Show_7_1
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___ShowPanels_g__Show_7_1_2b2cde8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_06070fe8;
                    /* catch() { ... } // from try @ 02c2cc90 with catch @ 02c2cdf0
                       try { // try from 02c2cdf0 to 02d2ce17 has its CatchHandler @ 02c2cb28 */
                    /* catch() { ... } // from try @ 02c2cd58 with catch @ 02c2cdf4 */
                    /* catch() { ... } // from try @ 02c2cc7c with catch @ 02c2cdf8 */
                    /* catch() { ... } // from try @ 02c2cc68 with catch @ 02c2cdfc */
  if ((bRam000000000646eae6 & 1) == 0) {
                    /* try { // try from 02c2ce18 to 02d2ce1b has its CatchHandler @ 02c2ce3c */
    FUN_028c25b8(PTR_DAT_0607e6c0);
                    /* try { // try from 02c2ce1c to 02d2ce43 has its CatchHandler @ 02c2cb28 */
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
                    /* catch() { ... } // from try @ 02c2ce18 with catch @ 02c2ce3c */
    FUN_028c25b8(PTR_DAT_0607e690);
                    /* try { // try from 02c2ce44 to 02d2ce4b has its CatchHandler @ 02c2ce60 */
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* try { // try from 02c2ce4c to 02d2ce57 has its CatchHandler @ 02c2cb28 */
    FUN_028c25b8(PTR_DAT_0607e460);
                    /* try { // try from 02c2ce58 to 02d2ce5f has its CatchHandler @ 02c2ce60 */
                    /* catch() { ... } // from try @ 02c2cddc with catch @ 02c2ce60
                       catch() { ... } // from try @ 02c2ce44 with catch @ 02c2ce60
                       catch() { ... } // from try @ 02c2ce58 with catch @ 02c2ce60 */
    FUN_028c25b8(PTR_DAT_0607e468);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eae6 = 1;
  }
  lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_0607e6c0;
  puVar5 = PTR_DAT_06072c60;
  puVar4 = PTR_DAT_060713f0;
  puVar3 = PTR_DAT_060713e8;
  if (lVar10 != 0) {
    uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                       (lVar10,*(undefined8 *)PTR_DAT_0607e460);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    System_Func_UniTask____ctor_4a5557c(uVar12,param_1,*(undefined8 *)puVar1,0);
                    /* try { // try from 02c2cee4 to 02d2cf97 has its CatchHandler @ 02c2cee4
                       catch() { ... } // from try @ 02c2cee4 with catch @ 02c2cee4
                       catch() { ... } // from try @ 02c2cfd4 with catch @ 02c2cee4
                       catch() { ... } // from try @ 02c2cffc with catch @ 02c2cee4
                       catch() { ... } // from try @ 02c2d02c with catch @ 02c2cee4
                       catch() { ... } // from try @ 02c2d06c with catch @ 02c2cee4 */
    uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar13,uVar11,uVar12,1,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar13,0,1,0);
    lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_0607e690;
    puVar2 = PTR_DAT_060713c8;
    if (lVar10 != 0) {
      uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                         (lVar10,*(undefined8 *)PTR_DAT_0607e468);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar12,uVar11,0,1,0);
      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar12,1,1,0);
                    /* try { // try from 02c2cf98 to 02d2cf9f has its CatchHandler @ 02c2d010 */
      lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
      plVar14 = (long *)_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                                  (param_1,*(undefined8 *)puVar3);
      if (plVar14 != (long *)0x0) {
                    /* try { // try from 02c2cfac to 02d2cfb7 has its CatchHandler @ 02c2d00c */
        lVar15 = (**(code **)(*plVar14 + 0x858))(plVar14,*(undefined8 *)(*plVar14 + 0x860));
                    /* try { // try from 02c2cfc0 to 02d2cfc7 has its CatchHandler @ 02c2d004 */
        plVar14 = (long *)_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                                    (param_1,*(undefined8 *)puVar3);
        puVar2 = PTR_DAT_0606da70;
                    /* try { // try from 02c2cfcc to 02d2cfd3 has its CatchHandler @ 02c2d000 */
        if (lVar10 != 0) {
          if ((bRam000000000646da0c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8,lVar15,plVar14,0);
            FUN_028c25b8(PTR_DAT_0606da70);
            FUN_028c25b8(PTR_DAT_060746e0);
            bRam000000000646da0c = 1;
          }
          plVar8 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
          if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((lVar15 != 0) &&
             (lVar9 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
LAB_02a41bd8:
            uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar11,0);
          }
          puVar2 = PTR_DAT_060746e0;
          if ((int)plVar8[3] != 0) {
            plVar8[4] = lVar15;
            thunk_FUN_028d9024(plVar8 + 4,lVar15);
            lVar15 = *(long *)puVar2;
            if (lVar15 == 0) {
              lVar15 = 0;
            }
            else {
              lVar15 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar8 + 0x40));
              if (lVar15 == 0) goto LAB_02a41bd8;
              lVar15 = *(long *)puVar2;
            }
            puVar2 = PTR_DAT_060711c8;
            if (1 < *(uint *)(plVar8 + 3)) {
              plVar8[5] = lVar15;
              thunk_FUN_028d9024();
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar8,0);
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
              uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                ();
              uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                 (lVar10);
              if (plVar14 != (long *)0x0) {
                uVar13 = (**(code **)(*plVar14 + 600))(plVar14,*(undefined8 *)(*plVar14 + 0x260));
                puVar2 = PTR_DAT_06073130;
                lVar15 = *(long *)PTR_DAT_06073130;
                if (*(int *)(lVar15 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar15 = *(long *)puVar2;
                }
                uVar16 = **(undefined8 **)(lVar15 + 0xb8);
                if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
                }
                uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
                if ((uVar7 & 1) == 0) {
                  return;
                }
                lVar15 = ElephantSDK_Params__New_2dd9498(0);
                if (lVar15 != 0) {
                  ElephantSDK_Params__Set_2dd97e4(lVar15,*(undefined8 *)PTR_DAT_060746c0,uVar13,0);
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                            (lVar10,lVar15);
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
                  uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
                  uVar13 = System_String__Format_4d38604
                                     (*(undefined8 *)puVar4,uVar11,uVar13,lVar15,0);
                  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar13,0);
                  lVar10 = *(long *)puVar3;
                  if (*(int *)(lVar10 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar10 = *(long *)puVar3;
                  }
                  uVar13 = **(undefined8 **)(lVar10 + 0xb8);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar1);
                  }
                  uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
                  puVar2 = PTR_DAT_0608d530;
                  if ((uVar7 & 1) != 0) {
                    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
                    return;
                  }
                  lVar10 = ElephantSDK_EventData__CreateEventData_2ddab10();
                  if (lVar10 != 0) {
                    *(undefined8 *)(lVar10 + 0x110) = uVar11;
                    thunk_FUN_028d9024(lVar10 + 0x110,uVar11);
                    *(undefined4 *)(lVar10 + 0x118) = uVar6;
                    lVar9 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                    if (lVar9 != 0) {
                      *(undefined4 *)(lVar10 + 0x130) = *(undefined4 *)(lVar9 + 0x10);
                      uVar7 = System_String__IsNullOrEmpty_4d38190(uVar12,0);
                      if ((uVar7 & 1) != 0) {
                        lVar9 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                        if ((lVar9 == 0) || (*(long *)(lVar9 + 0x20) == 0)) goto LAB_02ee0684;
                        uVar12 = *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x18);
                      }
                      *(undefined8 *)(lVar10 + 0x120) = uVar12;
                      thunk_FUN_028d9024(lVar10 + 0x120,uVar12);
                      *(undefined8 *)(lVar10 + 0x128) = 0;
                      lVar9 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                      if (lVar9 != 0) {
                        uVar11 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar9,0);
                        *(undefined8 *)(lVar10 + 0x2c0) = uVar11;
                        thunk_FUN_028d9024(lVar10 + 0x2c0);
                        if (lVar15 != 0) {
                          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          ElephantSDK_Elephant__MapParams_2de354c(lVar15,lVar10);
                        }
                        uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                        ElephantSDK_ElephantRequest___ctor_2ddaa78
                                  (uVar11,*(undefined8 *)PTR_DAT_0608d648,lVar10);
                        lVar10 = *(long *)puVar3;
                        if (*(int *)(lVar10 + 0xe0) == 0) {
                          FUN_028c272c();
                          lVar10 = *(long *)puVar3;
                        }
                        if (**(long **)(lVar10 + 0xb8) != 0) {
                          ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                    (**(long **)(lVar10 + 0xb8),uVar11);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

