/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$CloseEventPanel
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__CloseEventPanel (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$CloseEventPanel
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__CloseEventPanel
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__CloseEventPanel_2a80e30
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_54;
  
  if ((bRam000000000646e54e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e54e = 1;
  }
  plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                              (param_1);
  if (plVar12 != (long *)0x0) {
    iVar7 = (**(code **)(*plVar12 + 0x198))(plVar12,*(undefined8 *)(*plVar12 + 0x1a0));
    if (iVar7 == 3) {
      plVar12 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                                  (param_1);
      if (plVar12 == (long *)0x0) goto LAB_02b80ed8;
      (**(code **)(*plVar12 + 0x428))(plVar12,*(undefined8 *)(*plVar12 + 0x430));
    }
    puVar1 = PTR_DAT_060713c8;
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    puVar3 = PTR_DAT_06073c58;
    lVar13 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar13 != 0) {
      if ((bRam000000000646da3e & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073c58,0);
        FUN_028c25b8(PTR_DAT_060749a0);
        FUN_028c25b8(PTR_DAT_06074460);
        bRam000000000646da3e = 1;
      }
      if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
        return;
      }
      lVar10 = ElephantSDK_Params__New_2dd9498(0);
      plVar12 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                  (lVar13);
      if ((plVar12 == (long *)0x0) ||
         (uVar11 = (**(code **)(*plVar12 + 600))(plVar12,*(undefined8 *)(*plVar12 + 0x260)),
         lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06074460,uVar11,0);
      uVar11 = *(undefined8 *)PTR_DAT_060749a0;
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
                (lVar13,lVar10);
      uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      puVar1 = PTR_DAT_0606d8f8;
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      uVar15 = **(undefined8 **)(lVar8 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
      puVar1 = PTR_DAT_06072c18;
      if ((uVar9 & 1) == 0) {
        return;
      }
      uVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                         (lVar13);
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
      uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
      uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar11,uVar14,lVar10,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar14,0);
      lVar13 = *(long *)puVar3;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar3;
      }
      uVar14 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
      puVar1 = PTR_DAT_0608d530;
      if ((uVar9 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
        return;
      }
      lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0x110) = uVar11;
        thunk_FUN_028d9024(lVar13 + 0x110,uVar11);
        *(undefined4 *)(lVar13 + 0x118) = uVar6;
        lVar8 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar8 != 0) {
          *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar8 + 0x10);
          uVar9 = System_String__IsNullOrEmpty_4d38190(uVar15,0);
          if ((uVar9 & 1) != 0) {
            lVar8 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar8 == 0) || (*(long *)(lVar8 + 0x20) == 0)) goto LAB_02ee0684;
            uVar15 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar13 + 0x120) = uVar15;
          thunk_FUN_028d9024(lVar13 + 0x120,uVar15);
          *(undefined8 *)(lVar13 + 0x128) = 0;
          lVar8 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar8 != 0) {
            uVar11 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar8,0);
            *(undefined8 *)(lVar13 + 0x2c0) = uVar11;
            thunk_FUN_028d9024(lVar13 + 0x2c0);
            if (lVar10 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(lVar10,lVar13);
            }
            uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78
                      (uVar11,*(undefined8 *)PTR_DAT_0608d648,lVar13);
            lVar13 = *(long *)puVar3;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar3;
            }
            if (**(long **)(lVar13 + 0xb8) != 0) {
              ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar13 + 0xb8),uVar11);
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
LAB_02b80ed8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

