/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$InitializeStatFields
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeStatFields (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o* player, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a9aed0) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$InitializeStatFields
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeStatFields
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o*
   player, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeStatFields_2999ef4
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  
  if (*(long *)(param_1 + 0xd0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xd0),1,0);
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
  lVar6 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData_29994f0
                    (param_1,param_2);
  if ((lVar6 == 0) || (*(long *)(lVar6 + 0x10) == 0)) {
    if ((*(long *)(param_1 + 0x118) != 0) &&
       (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x118),0),
       lVar6 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar6,0);
      return;
    }
  }
  else if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
    uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    if ((uVar7 & 1) == 0) {
      iVar4 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar6,3,0);
      bVar12 = 0 < iVar4;
    }
    else {
      bVar12 = true;
    }
    if ((*(long *)(param_1 + 0x118) != 0) &&
       (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x118),0),
       lVar8 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar8,bVar12,0);
      if (bVar12 == false) {
        return;
      }
      if (*(long *)(param_1 + 0x140) != 0) {
        uVar13 = *(undefined8 *)(lVar6 + 0x10);
        plVar9 = (long *)_GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog__GetDefaultUserStatViewInfos_299f898
                                   (*(long *)(param_1 + 0x140),0);
        if (plVar9 != (long *)0x0) {
          lVar6 = *plVar9;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06076be8) {
                puVar10 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_02a9acfc;
              }
              uVar7 = uVar7 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar7 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06076be8,0);
LAB_02a9acfc:
          plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
          puVar3 = PTR_DAT_06076bf0;
          puVar2 = PTR_DAT_06075840;
          puVar1 = PTR_DAT_0606e130;
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
LAB_02a9ad28:
          do {
            lVar6 = *plVar9;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 != 0) {
              piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                  puVar10 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
                  goto LAB_02a9ad74;
                }
                uVar7 = uVar7 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar7 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_02a9ad74:
            uVar7 = (*(code *)*puVar10)(plVar9,puVar10[1]);
            if ((uVar7 & 1) == 0) {
              if (plVar9 == (long *)0x0) {
                return;
              }
              lVar6 = *plVar9;
              uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar7 == 0) goto LAB_02a9ae80;
              piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              goto LAB_02a9ae68;
            }
            lVar6 = *plVar9;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 != 0) {
              piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                  puVar10 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
                  goto LAB_02a9add0;
                }
                uVar7 = uVar7 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar7 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02a9add0:
            lVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            iVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                              (uVar13,*(undefined8 *)(lVar6 + 0x18),0,*(undefined8 *)puVar2);
            if (*(char *)(lVar6 + 0x38) == '\0') goto LAB_02a9ae24;
            uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                              (*(undefined4 *)(lVar6 + 0x3c),0);
            if ((0 < iVar4) || (((uVar5 ^ 1) & 1) == 0)) goto LAB_02a9ae2c;
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02a9ae24:
  if (0 < iVar4) {
LAB_02a9ae2c:
    _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeGrandLeagueStatField_g__AddGrandLeagueStatView_72_0_299b16c
              (param_1,lVar6,iVar4);
  }
  goto LAB_02a9ad28;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar11 = piVar11 + 4;
    if (uVar7 == 0) break;
LAB_02a9ae68:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar10 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_02a9ae9c;
    }
  }
LAB_02a9ae80:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02a9ae9c:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
  return;
}

