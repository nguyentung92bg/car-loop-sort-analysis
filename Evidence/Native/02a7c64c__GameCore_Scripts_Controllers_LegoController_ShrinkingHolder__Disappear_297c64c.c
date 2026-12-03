/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$Disappear
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__Disappear (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$Disappear
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__Disappear
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__Disappear_297c64c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc50 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dc50 = 1;
  }
  *(undefined1 *)(param_1 + 0x23c) = 1;
  _Project_Scripts_Gameplay_Items_Holder_Holder__SetStatus_2b6d73c(param_1,4,0);
  _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StopIdleParticle_297b354(param_1);
  uVar12 = *(undefined8 *)(param_1 + 0x220);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = UnityEngine_Object__op_Inequality_58688bc(uVar12,0,0);
  if ((uVar9 & 1) != 0) {
    if (*(long *)(param_1 + 0x220) == 0) goto LAB_02a7c788;
    _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Stop_2975164();
  }
  lVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968
                     (param_1,0);
  if (lVar10 != 0) {
    _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UnbindHolder_291f374
              (lVar10,param_1,*(undefined4 *)(param_1 + 0x88),0);
    lVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_LevelController_2b6c94c(param_1,0);
    if ((lVar10 != 0) && (*(long *)(lVar10 + 0x30) != 0)) {
      _GameCore_Scripts_Controllers_LegoController_HolderSpawner__RemoveHolder_29732a8
                (*(long *)(lVar10 + 0x30),param_1);
      lVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_LevelController_2b6c94c(param_1,0)
      ;
      if ((lVar10 != 0) && (*(long *)(lVar10 + 0x30) != 0)) {
        _GameCore_Scripts_Controllers_LegoController_HolderSpawner__RecalculateBoundsAndCamera_296e6c8
                  ();
        _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CloseHolder_2977958(param_1);
        uVar9 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_IsLoggingEnabled_297a230
                          (param_1);
        puVar1 = PTR_DAT_06073c58;
        if ((uVar9 & 1) == 0) {
          return;
        }
        lVar10 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
        if (lVar10 != 0) {
          uVar6 = *(undefined4 *)(param_1 + 0x240);
          if ((bRam000000000646da4b & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073c58,uVar6,0);
            FUN_028c25b8(PTR_DAT_06074a28);
            FUN_028c25b8(PTR_DAT_06074a10);
            FUN_028c25b8(PTR_DAT_06073d40);
            bRam000000000646da4b = 1;
          }
          if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
            return;
          }
          lVar8 = ElephantSDK_Params__New_2dd9498(0);
          uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                             ();
          if ((lVar8 == 0) ||
             (lVar8 = ElephantSDK_Params__Set_2dd97e4
                                (lVar8,*(undefined8 *)PTR_DAT_06073d40,uVar12,0), lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar8 = ElephantSDK_Params__Set_2dd94e8(lVar8,*(undefined8 *)PTR_DAT_06074a10,uVar6,0);
          uVar12 = *(undefined8 *)PTR_DAT_06074a28;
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
                    (lVar10,lVar8);
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
          puVar1 = PTR_DAT_0606d8f8;
          lVar7 = *(long *)puVar3;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          uVar13 = **(undefined8 **)(lVar7 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
          puVar1 = PTR_DAT_06072c18;
          if ((uVar9 & 1) == 0) {
            return;
          }
          uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                             (lVar10);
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
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
          uVar11 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar12,uVar11,lVar8,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar11,0);
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)puVar3;
          }
          uVar11 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
          puVar1 = PTR_DAT_0608d530;
          if ((uVar9 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
            return;
          }
          lVar10 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar10 != 0) {
            *(undefined8 *)(lVar10 + 0x110) = uVar12;
            thunk_FUN_028d9024(lVar10 + 0x110,uVar12);
            *(undefined4 *)(lVar10 + 0x118) = uVar6;
            lVar7 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar7 != 0) {
              *(undefined4 *)(lVar10 + 0x130) = *(undefined4 *)(lVar7 + 0x10);
              uVar9 = System_String__IsNullOrEmpty_4d38190(uVar13,0);
              if ((uVar9 & 1) != 0) {
                lVar7 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) goto LAB_02ee0684;
                uVar13 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar10 + 0x120) = uVar13;
              thunk_FUN_028d9024(lVar10 + 0x120,uVar13);
              *(undefined8 *)(lVar10 + 0x128) = 0;
              lVar7 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar7 != 0) {
                uVar12 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar7,0);
                *(undefined8 *)(lVar10 + 0x2c0) = uVar12;
                thunk_FUN_028d9024(lVar10 + 0x2c0);
                if (lVar8 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar10);
                }
                uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar12,*(undefined8 *)PTR_DAT_0608d648,lVar10);
                lVar10 = *(long *)puVar3;
                if (*(int *)(lVar10 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar10 = *(long *)puVar3;
                }
                if (**(long **)(lVar10 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar10 + 0xb8),uVar12);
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
    }
  }
LAB_02a7c788:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

