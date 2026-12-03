/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$CheckResult
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__CheckResult (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o* player, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a9aed0) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$CheckResult
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__CheckResult
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o*
   player, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__CheckResult_299984c
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  int *piVar13;
  bool bVar14;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dd71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06076b98);
    bRam000000000646dd71 = 1;
  }
  uVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  lVar9 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar9 != 0) {
    uVar8 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar9,0);
    if ((uVar8 & 1) == 0) {
      return;
    }
    bVar4 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                      (param_1);
    bVar4 = param_2 == 0 & (bVar4 ^ 1);
    _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetBadConnectionFieldState_2999a08
              (param_1,bVar4);
    _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ClearPoolObjects_2999044(param_1);
    if (bVar4 == 0) {
      _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetUserDetails_2999ab8
                (param_1,param_2);
      if (param_1[0x1a] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_GameObject__SetActive_5868b78(param_1[0x1a],1,0);
      _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeUserStatFields_299a724
                (param_1,param_2);
      if ((bRam000000000646dd78 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075840);
        FUN_028c25b8(PTR_DAT_0606da20);
        FUN_028c25b8(PTR_DAT_06076be8);
        FUN_028c25b8(PTR_DAT_06076bf0);
        FUN_028c25b8(PTR_DAT_0606e130);
        FUN_028c25b8(PTR_DAT_060710f8);
        bRam000000000646dd78 = 1;
      }
      lVar9 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData_29994f0
                        (param_1,param_2);
      if ((lVar9 == 0) || (*(long *)(lVar9 + 0x10) == 0)) {
        if ((param_1[0x23] != 0) &&
           (lVar9 = UnityEngine_Component__get_gameObject_58657f8(param_1[0x23],0), lVar9 != 0)) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar9,0);
          return;
        }
      }
      else if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
        uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                          (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
        if ((uVar8 & 1) == 0) {
          iVar5 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar9,3,0);
          bVar14 = 0 < iVar5;
        }
        else {
          bVar14 = true;
        }
        if ((param_1[0x23] != 0) &&
           (lVar10 = UnityEngine_Component__get_gameObject_58657f8(param_1[0x23],0), lVar10 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar10,bVar14,0);
          if (bVar14 == false) {
            return;
          }
          if (param_1[0x28] != 0) {
            uVar7 = *(undefined8 *)(lVar9 + 0x10);
            plVar11 = (long *)_GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog__GetDefaultUserStatViewInfos_299f898
                                        (param_1[0x28],0);
            if (plVar11 != (long *)0x0) {
              lVar9 = *plVar11;
              uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar8 != 0) {
                piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06076be8) {
                    puVar12 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
                    goto LAB_02a9acfc;
                  }
                  uVar8 = uVar8 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar8 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06076be8,0);
LAB_02a9acfc:
              plVar11 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
              puVar3 = PTR_DAT_06076bf0;
              puVar2 = PTR_DAT_06075840;
              puVar1 = PTR_DAT_0606e130;
              if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
LAB_02a9ad28:
              do {
                lVar9 = *plVar11;
                uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar8 != 0) {
                  piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
                      puVar12 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
                      goto LAB_02a9ad74;
                    }
                    uVar8 = uVar8 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar8 != 0);
                }
                puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar1,0);
LAB_02a9ad74:
                uVar8 = (*(code *)*puVar12)(plVar11,puVar12[1]);
                if ((uVar8 & 1) == 0) {
                  if (plVar11 == (long *)0x0) {
                    return;
                  }
                  lVar9 = *plVar11;
                  uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar8 == 0) goto LAB_02a9ae80;
                  piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  goto LAB_02a9ae68;
                }
                lVar9 = *plVar11;
                uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar8 != 0) {
                  piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                      puVar12 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
                      goto LAB_02a9add0;
                    }
                    uVar8 = uVar8 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar8 != 0);
                }
                puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,0);
LAB_02a9add0:
                lVar9 = (*(code *)*puVar12)(plVar11,puVar12[1]);
                if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                iVar5 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                                  (uVar7,*(undefined8 *)(lVar9 + 0x18),0,*(undefined8 *)puVar2);
                if (*(char *)(lVar9 + 0x38) == '\0') goto LAB_02a9ae24;
                uVar6 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                                  (*(undefined4 *)(lVar9 + 0x3c),0);
                if ((0 < iVar5) || (((uVar6 ^ 1) & 1) == 0)) goto LAB_02a9ae2c;
              } while( true );
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((param_1[0x14] != 0) &&
       (lVar9 = UnityEngine_Component__get_gameObject_58657f8(param_1[0x14],0), lVar9 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar9,0,0);
      lVar9 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar9 != 0) {
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_06076b98,0,0);
        (**(code **)(lVar9 + 0x18))
                  (*(undefined8 *)(lVar9 + 0x40),uVar7,*(undefined8 *)(lVar9 + 0x28));
      }
                    /* WARNING: Could not recover jumptable at 0x02a99a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02a9ae24:
  if (0 < iVar5) {
LAB_02a9ae2c:
    _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeGrandLeagueStatField_g__AddGrandLeagueStatView_72_0_299b16c
              (param_1,lVar9,iVar5);
  }
  goto LAB_02a9ad28;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar13 = piVar13 + 4;
    if (uVar8 == 0) break;
LAB_02a9ae68:
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar12 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_02a9ae9c;
    }
  }
LAB_02a9ae80:
  puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0606da20,0);
LAB_02a9ae9c:
  (*(code *)*puVar12)(plVar11,puVar12[1]);
  return;
}

