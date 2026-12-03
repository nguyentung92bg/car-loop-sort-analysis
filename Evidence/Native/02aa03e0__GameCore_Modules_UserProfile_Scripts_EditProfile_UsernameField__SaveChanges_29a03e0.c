/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.UsernameField$$SaveChanges
void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__SaveChanges (_GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.UsernameField$$SaveChanges
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__SaveChanges
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__SaveChanges_29a03e0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06072518;
  if ((bRam000000000646ddaf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06072558);
    bRam000000000646ddaf = 1;
  }
  lVar13 = *param_1;
  uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
        puVar9 = (undefined8 *)(lVar13 + (long)(*piVar15 + 0xc) * 0x10 + 0x138);
        goto LAB_02aa0488;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xc);
LAB_02aa0488:
  uVar14 = (*(code *)*puVar9)(param_1,puVar9[1]);
  if ((uVar14 & 1) == 0) {
    return;
  }
  uVar10 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
  if (param_1[8] != 0) {
    _Project_Scripts_Data_LocalData__SetNickName_2c9e630(*(undefined8 *)(param_1[8] + 0x220),0,0);
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d02720
              (*(undefined8 *)PTR_DAT_06072558,1,0x7fffffff,0);
    if (param_1[8] != 0) {
      uVar14 = System_String__op_Inequality_4d37bc4(uVar10,*(undefined8 *)(param_1[8] + 0x220),0);
      puVar1 = PTR_DAT_06073c58;
      if ((uVar14 & 1) == 0) {
        return;
      }
      if ((param_1[8] != 0) && (lVar13 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8), lVar13 != 0)
         ) {
        uVar12 = *(undefined8 *)(param_1[8] + 0x220);
        if ((bRam000000000646da6a & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073c58,uVar10,uVar12,0);
          FUN_028c25b8(PTR_DAT_06074be0);
          FUN_028c25b8(PTR_DAT_06074be8);
          FUN_028c25b8(PTR_DAT_06074bf0);
          bRam000000000646da6a = 1;
        }
        if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
          return;
        }
        lVar8 = ElephantSDK_Params__New_2dd9498(0);
        if ((lVar8 == 0) ||
           (lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074be0,uVar10,0),
           lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074be8,uVar12,0);
        uVar10 = *(undefined8 *)PTR_DAT_06074bf0;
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
                  (lVar13,lVar8);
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
        uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
        puVar1 = PTR_DAT_06072c18;
        if ((uVar14 & 1) == 0) {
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
        uVar11 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar10,uVar11,lVar8,0);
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
        uVar14 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
        puVar1 = PTR_DAT_0608d530;
        if ((uVar14 & 1) != 0) {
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
            uVar14 = System_String__IsNullOrEmpty_4d38190(uVar12,0);
            if ((uVar14 & 1) != 0) {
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
              if (lVar8 != 0) {
                if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar13);
              }
              uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
              ElephantSDK_ElephantRequest___ctor_2ddaa78
                        (uVar10,*(undefined8 *)PTR_DAT_0608d648,lVar13);
              lVar13 = *(long *)puVar3;
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
                lVar13 = *(long *)puVar3;
              }
              if (**(long **)(lVar13 + 0xb8) != 0) {
                ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar13 + 0xb8),uVar10);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

