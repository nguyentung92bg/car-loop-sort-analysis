/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$SaveChanges
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__SaveChanges (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.FramesSection$$SaveChanges
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__SaveChanges
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_FramesSection__SaveChanges_29a42a0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 uStack_54;
  
  uVar8 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  if ((uVar8 & 1) == 0) {
    return;
  }
  lVar9 = param_1[9];
  if ((bRam000000000646f7d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06087460);
    bRam000000000646f7d9 = 1;
  }
  uVar10 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4();
  _Project_Scripts_Data_LocalData__set_Frame_2c9f4c0(lVar9);
  uVar8 = System_String__IsNullOrEmpty_4d38190(lVar9,0);
  if (((uVar8 & 1) == 0) &&
     (uVar8 = System_String__op_Inequality_4d37bc4(lVar9,uVar10,0), puVar1 = PTR_DAT_060713c8,
     (uVar8 & 1) != 0)) {
    uVar12 = **(undefined8 **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Inequality_58688bc(uVar12,0,0);
    if ((uVar8 & 1) != 0) {
      lVar13 = **(long **)(*(long *)puVar1 + 0xb8);
      uVar8 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
      puVar1 = PTR_DAT_06073c58;
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar12 = *(undefined8 *)PTR_DAT_06087460;
      if ((uVar8 & 1) == 0) {
        uVar12 = uVar10;
      }
      if ((bRam000000000646da6b & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073c58,uVar12,lVar9,0);
        FUN_028c25b8(PTR_DAT_06074bf8);
        FUN_028c25b8(PTR_DAT_06074c00);
        FUN_028c25b8(PTR_DAT_06074c08);
        bRam000000000646da6b = 1;
      }
      if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
        return;
      }
      lVar7 = ElephantSDK_Params__New_2dd9498(0);
      if ((lVar7 == 0) ||
         (lVar7 = ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06074bf8,uVar12,0),
         lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06074c08,lVar9,0);
      uVar10 = *(undefined8 *)PTR_DAT_06074c00;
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
                (lVar13,lVar9);
      uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      puVar1 = PTR_DAT_0606d8f8;
      lVar7 = *(long *)puVar3;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
      puVar1 = PTR_DAT_06072c18;
      if ((uVar8 & 1) == 0) {
        return;
      }
      uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
      uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
      uVar11 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar10,uVar11,lVar9,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar11,0);
      lVar13 = *(long *)puVar3;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar3;
      }
      uVar11 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
      puVar1 = PTR_DAT_0608d530;
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
        return;
      }
      lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0x110) = uVar10;
        thunk_FUN_028d9024(lVar13 + 0x110,uVar10);
        *(undefined4 *)(lVar13 + 0x118) = uVar6;
        lVar7 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar7 != 0) {
          *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar7 + 0x10);
          uVar8 = System_String__IsNullOrEmpty_4d38190(uVar12,0);
          if ((uVar8 & 1) != 0) {
            lVar7 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) goto LAB_02ee0684;
            uVar12 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar13 + 0x120) = uVar12;
          thunk_FUN_028d9024(lVar13 + 0x120,uVar12);
          *(undefined8 *)(lVar13 + 0x128) = 0;
          lVar7 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar7 != 0) {
            uVar10 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar7,0);
            *(undefined8 *)(lVar13 + 0x2c0) = uVar10;
            thunk_FUN_028d9024(lVar13 + 0x2c0);
            if (lVar9 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(lVar9,lVar13);
            }
            uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78
                      (uVar10,*(undefined8 *)PTR_DAT_0608d648,lVar13);
            lVar9 = *(long *)puVar3;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar3;
            }
            if (**(long **)(lVar9 + 0xb8) != 0) {
              ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar9 + 0xb8),uVar10);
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
  return;
}

