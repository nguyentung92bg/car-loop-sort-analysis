/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$OnUse
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__OnUse (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$OnUse
   void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__OnUse
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__OnUse_2a4e264
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uStack_54;
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646e380 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e380 = 1;
  }
  if ((((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
       (lVar11 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x38), lVar11 != 0)) &&
      (*(long *)(param_1 + 0x70) != 0)) &&
     ((lVar12 = *(long *)(*(long *)(param_1 + 0x70) + 0x18), lVar12 != 0 &&
      (lVar11 = *(long *)(lVar11 + 0x40), lVar11 != 0)))) {
    _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground_2a3f9b0
              (lVar11,*(undefined8 *)(lVar12 + 0x10),0);
    puVar3 = PTR_DAT_06073c58;
    if ((*(long *)(param_1 + 0x70) != 0) &&
       ((lVar11 = *(long *)(*(long *)(param_1 + 0x70) + 0x18), lVar11 != 0 &&
        (lVar12 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8), lVar12 != 0)))) {
      uVar9 = *(undefined8 *)(lVar11 + 0x10);
      if ((bRam000000000646d9b9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073c58,uVar9,0);
        FUN_028c25b8(PTR_DAT_06074198);
        FUN_028c25b8(PTR_DAT_06074170);
        bRam000000000646d9b9 = 1;
      }
      if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
        return;
      }
      lVar11 = ElephantSDK_Params__New_2dd9498(0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar11 = ElephantSDK_Params__Set_2dd97e4(lVar11,*(undefined8 *)PTR_DAT_06074170,uVar9,0);
      puVar3 = PTR_DAT_06073130;
      uVar9 = *(undefined8 *)PTR_DAT_06074198;
      if ((bRam000000000646d9b5 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646d9b5 = 1;
      }
      puVar1 = PTR_DAT_0606d8f8;
      uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      lVar10 = *(long *)puVar3;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c(lVar10);
        lVar10 = *(long *)puVar3;
      }
      uVar13 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
      puVar3 = PTR_DAT_06072c18;
      if ((uVar7 & 1) == 0) {
        return;
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                (lVar12,lVar11);
      uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                         (lVar12);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      puVar3 = PTR_DAT_06072c18;
      if ((bRam00000000064701cf & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072c18);
        bRam00000000064701cf = 1;
      }
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar5 = PTR_DAT_0608d638;
      puVar4 = PTR_DAT_0608d630;
      puVar1 = PTR_DAT_06073130;
      puVar3 = PTR_DAT_0606e950;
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
      uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
      uVar8 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar9,uVar8,lVar11,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar8,0);
      lVar12 = *(long *)puVar1;
      if (*(int *)(lVar12 + 0xe0) == 0) {
        FUN_028c272c();
        lVar12 = *(long *)puVar1;
      }
      uVar8 = **(undefined8 **)(lVar12 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
      puVar3 = PTR_DAT_0608d530;
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
        return;
      }
      lVar12 = ElephantSDK_EventData__CreateEventData_2ddab10();
      if (lVar12 != 0) {
        *(undefined8 *)(lVar12 + 0x110) = uVar9;
        thunk_FUN_028d9024(lVar12 + 0x110,uVar9);
        *(undefined4 *)(lVar12 + 0x118) = uVar6;
        lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar10 != 0) {
          *(undefined4 *)(lVar12 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
          uVar7 = System_String__IsNullOrEmpty_4d38190(uVar13,0);
          if ((uVar7 & 1) != 0) {
            lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0)) goto LAB_02ee0684;
            uVar13 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar12 + 0x120) = uVar13;
          thunk_FUN_028d9024(lVar12 + 0x120,uVar13);
          *(undefined8 *)(lVar12 + 0x128) = 0;
          lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar10 != 0) {
            uVar9 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar10,0);
            *(undefined8 *)(lVar12 + 0x2c0) = uVar9;
            thunk_FUN_028d9024(lVar12 + 0x2c0);
            if (lVar11 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(lVar11,lVar12);
            }
            uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar9,*(undefined8 *)PTR_DAT_0608d648,lVar12)
            ;
            lVar11 = *(long *)puVar1;
            if (*(int *)(lVar11 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)puVar1;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

