/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$GetPlayerContentData
_GameCore_Scripts_Data_PlayerContentData_o* _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o* player, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$GetPlayerContentData
   _GameCore_Scripts_Data_PlayerContentData_o*
   _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o*
   player, const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData_29994f0
               (undefined8 param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  
  if ((bRam000000000646dd6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b80);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646dd6c = 1;
  }
  uVar6 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  puVar5 = PTR_DAT_060755e0;
  if ((uVar6 & 1) == 0) {
    if (param_2 != 0) {
      uVar7 = *(undefined8 *)(param_2 + 0x30);
      uVar6 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
      if ((uVar6 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar8 = *(long *)PTR_DAT_06076b80;
        if ((*(long *)(lVar8 + 0x38) == 0) &&
           (FUN_028c25b8(PTR_DAT_06070ee8), *(long *)(lVar8 + 0x38) == 0)) {
          FUN_028afdac(lVar8);
        }
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar8 = **(long **)(lVar8 + 0x38);
        puVar12 = *(undefined8 **)(lVar8 + 0x38);
        if (puVar12 == (undefined8 *)0x0) {
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_0606ecf8);
          puVar12 = *(undefined8 **)(lVar8 + 0x38);
          if (puVar12 == (undefined8 *)0x0) {
            FUN_028afdac(lVar8);
            puVar12 = *(undefined8 **)(lVar8 + 0x38);
          }
        }
        uVar13 = *puVar12;
        if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
        lVar9 = Newtonsoft_Json_JsonConvert__DeserializeObject_4f3c97c(uVar7,uVar13,0,0);
        lVar8 = *(long *)(*(long *)(lVar8 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_028afd50(lVar8);
        }
        if (lVar9 == 0) {
          lVar10 = 0;
        }
        else {
          lVar10 = thunk_FUN_0287a254(lVar9,lVar8);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar9,lVar8);
          }
        }
        return lVar10;
      }
    }
    return 0;
  }
  if ((bRam000000000646f7dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06076b80);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060755e0);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_06087900);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_060751b0);
    FUN_028c25b8(PTR_DAT_06087908);
    FUN_028c25b8(PTR_DAT_06072908);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f7dc = 1;
  }
  puVar3 = PTR_DAT_06071070;
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar4 = PTR_DAT_06087908;
    uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_06087908,0);
    if ((uVar6 & 1) == 0) {
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087900);
      _GameCore_Scripts_Data_PlayerContentData___ctor_29612ac(uVar7,0);
      puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
      *puVar12 = uVar7;
      thunk_FUN_028d9024(puVar12,uVar7);
    }
    else {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar4,*(undefined8 *)PTR_DAT_0606e300,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      uVar7 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar7,*(undefined8 *)PTR_DAT_06076b80);
      puVar12 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
      *puVar12 = uVar7;
      thunk_FUN_028d9024(puVar12,uVar7);
      auVar1._8_8_ = auStack_30._8_8_;
      auVar1._0_8_ = auStack_30._0_8_;
      lVar8 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
      if (lVar8 == 0) goto LAB_02d9fbf0;
      _GameCore_Scripts_Data_PlayerContentData__MigrateStatsForOldUsers_2960d98(lVar8,0);
    }
  }
  puVar4 = PTR_DAT_06072908;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar4,0);
  auVar1._8_8_ = auStack_30._8_8_;
  auVar1._0_8_ = auStack_30._0_8_;
  if ((uVar6 & 1) != 0) {
    lVar8 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
      iVar11 = 0;
    }
    else {
      lVar9 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                        (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      auVar2._8_8_ = auStack_30._8_8_;
      auVar2._0_8_ = auStack_30._0_8_;
      auVar1._8_8_ = auStack_30._8_8_;
      auVar1._0_8_ = auStack_30._0_8_;
      if (lVar9 == 0) goto LAB_02d9fbf0;
      iVar11 = *(int *)(lVar9 + 0x18) + 1;
      auVar1 = auVar2;
    }
    if (lVar8 == 0) goto LAB_02d9fbf0;
    *(int *)(lVar8 + 0x18) = iVar11;
  }
  puVar4 = PTR_DAT_060751b0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auStack_30 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
                         (*(undefined8 *)puVar4,0,0,0);
  puVar4 = PTR_DAT_060751e0;
  puVar3 = PTR_DAT_06072e90;
  if ((auStack_30._0_8_ & 0xff) == 0) {
    lVar8 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
  }
  else {
    uStack_38 = System_Nullable_DateTime___get_Value_37d2ee4
                          (auStack_30,*(undefined8 *)PTR_DAT_06075588);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    uVar7 = System_DateTime__ToUniversalTime_4e94970(&uStack_38,0);
    uStack_60 = 0;
    uStack_58 = 0;
    System_DateTimeOffset___ctor_4e9625c(&uStack_60,uVar7,0);
    uStack_48 = uStack_58;
    uStack_50 = uStack_60;
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar9 = System_DateTimeOffset__ToUnixTimeSeconds_4e984c0(&uStack_50,0);
    lVar8 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
    auVar1 = auStack_30;
    if (lVar8 == 0) {
LAB_02d9fbf0:
      auStack_30 = auVar1;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((*(long *)(lVar8 + 0x20) < 1) || (lVar9 < *(long *)(lVar8 + 0x20))) {
      *(long *)(lVar8 + 0x20) = lVar9;
    }
  }
  return lVar8;
}

