/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$InitializeUserStatFields
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeUserStatFields (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o* player, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a9aa88) */
/* WARNING: Removing unreachable block (ram,0x02a9aa38) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$InitializeUserStatFields
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeUserStatFields
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, ElephantSocial_Model_Player_o*
   player, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__InitializeUserStatFields_299a724
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lStack_60;
  ulong uStack_58;
  
  if ((bRam000000000646dd77 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075840);
    FUN_028c25b8(PTR_DAT_06076be0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06076be8);
    FUN_028c25b8(PTR_DAT_06076bf0);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646dd77 = 1;
  }
  uStack_58 = 0;
  lStack_60 = param_1;
  thunk_FUN_028d9024(&lStack_60,param_1);
  if (*(long *)(param_1 + 0x148) != 0) {
    System_Collections_Generic_Dictionary_object__int___Clear_4743ad4
              (*(long *)(param_1 + 0x148),*(undefined8 *)PTR_DAT_06076be0);
    uStack_58 = uStack_58 & 0xffffffffffffff00;
    lVar5 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetPlayerContentData_29994f0
                      (param_1,param_2);
    if ((lVar5 == 0) || (*(long *)(lVar5 + 0x10) == 0)) {
      if ((*(long *)(param_1 + 0x108) != 0) &&
         (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x108),0),
         lVar5 != 0)) {
        bVar8 = 0;
        goto LAB_02a9aa58;
      }
    }
    else if ((*(long *)(param_1 + 0x138) != 0) &&
            (plVar6 = (long *)_GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog__GetDefaultUserStatViewInfos_299f898
                                        (*(long *)(param_1 + 0x138),0), plVar6 != (long *)0x0)) {
      lVar9 = *plVar6;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06076be8) {
            puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02a9a870;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06076be8,0);
LAB_02a9a870:
      plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
      puVar3 = PTR_DAT_06076bf0;
      puVar2 = PTR_DAT_06075840;
      puVar1 = PTR_DAT_0606e130;
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar9 = *plVar6;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02a9a8e8;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02a9a8e8:
        uVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if ((uVar10 & 1) == 0) {
          if (plVar6 == (long *)0x0) goto LAB_02a9aa2c;
          lVar5 = *plVar6;
          uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar10 == 0) goto LAB_02a9aa04;
          piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          goto LAB_02a9a9ec;
        }
        lVar9 = *plVar6;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02a9a944;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02a9a944:
        lVar9 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_object__int__3100360
                          (*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar9 + 0x18),0,
                           *(undefined8 *)puVar2);
        if ((*(char *)(lVar9 + 0x38) == '\0') ||
           (uVar10 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                               (*(undefined4 *)(lVar9 + 0x3c),0), (uVar10 & 1) == 0)) {
          if (0 < iVar4) {
            _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeUserStatFields_g__AddUserStatView_71_0_299af98
                      (param_1,lVar9,iVar4,&lStack_60);
          }
        }
        else {
          _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeUserStatFields_g__AddUserStatView_71_0_299af98
                    (param_1,lVar9,iVar4,&lStack_60);
        }
      } while( true );
    }
  }
  goto LAB_02a9aa80;
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
LAB_02a9a9ec:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar7 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_02a9aa20;
    }
  }
LAB_02a9aa04:
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0606da20,0);
LAB_02a9aa20:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
LAB_02a9aa2c:
  if ((*(long *)(param_1 + 0x108) != 0) &&
     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x108),0),
     lVar5 != 0)) {
    bVar8 = (byte)uStack_58 & 1;
LAB_02a9aa58:
    UnityEngine_GameObject__SetActive_5868b78(lVar5,bVar8,0);
    return;
  }
LAB_02a9aa80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

