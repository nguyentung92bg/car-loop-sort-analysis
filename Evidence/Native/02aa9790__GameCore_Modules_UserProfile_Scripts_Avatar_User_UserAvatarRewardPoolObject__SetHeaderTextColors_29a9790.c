/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$SetHeaderTextColors
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__SetHeaderTextColors (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$SetHeaderTextColors
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__SetHeaderTextColors
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this,
   System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__SetHeaderTextColors_29a9790
               (long param_1,char *param_2,char *param_3)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  if ((bRam000000000646de10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770d0);
    FUN_028c25b8(PTR_DAT_060770d8);
    FUN_028c25b8(PTR_DAT_06074fb8);
    bRam000000000646de10 = 1;
  }
  plVar4 = *(long **)(param_1 + 0x38);
  if (*param_2 == '\0') {
    pcVar15 = (char *)(param_1 + 0x40);
    param_2 = (char *)(param_1 + 0x44);
    pcVar16 = (char *)(param_1 + 0x48);
    pcVar17 = (char *)(param_1 + 0x4c);
  }
  else {
    pcVar17 = param_2 + 0x10;
    pcVar15 = param_2 + 4;
    pcVar16 = param_2 + 0xc;
    param_2 = param_2 + 8;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x2a8))
              (*(undefined4 *)pcVar15,*(undefined4 *)param_2,*(undefined4 *)pcVar16,
               *(undefined4 *)pcVar17,plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
    puVar3 = PTR_DAT_060770d0;
    pcVar14 = param_3 + 8;
    pcVar15 = param_3 + 4;
    pcVar16 = param_3 + 0xc;
    pcVar17 = param_3 + 0x10;
    pcVar6 = pcVar17;
    pcVar9 = pcVar16;
    pcVar11 = pcVar14;
    pcVar12 = pcVar15;
    if (*param_3 == '\0') {
      pcVar12 = (char *)(param_1 + 0x50);
      pcVar11 = (char *)(param_1 + 0x54);
      pcVar9 = (char *)(param_1 + 0x58);
      pcVar6 = (char *)(param_1 + 0x5c);
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                (*(undefined4 *)pcVar12,*(undefined4 *)pcVar11,*(undefined4 *)pcVar9,
                 *(undefined4 *)pcVar6,*(long *)(param_1 + 0x38),0);
      lVar13 = *(long *)(param_1 + 0x38);
      lVar5 = FUN_028c269c(*(undefined8 *)puVar3,1);
      if (*param_3 == '\0') {
        pcVar15 = (char *)(param_1 + 0x50);
        pcVar14 = (char *)(param_1 + 0x54);
        pcVar16 = (char *)(param_1 + 0x58);
        pcVar17 = (char *)(param_1 + 0x5c);
      }
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar19 = *(undefined4 *)pcVar14;
        uVar20 = *(undefined4 *)pcVar16;
        uVar21 = *(undefined4 *)pcVar17;
        *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)pcVar15;
        *(undefined4 *)(lVar5 + 0x24) = uVar19;
        *(undefined4 *)(lVar5 + 0x28) = uVar20;
        *(undefined4 *)(lVar5 + 0x2c) = uVar21;
        if (lVar13 != 0) {
          lVar13 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98
                             (lVar13,lVar5,0);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000646dabd & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074fb0);
            bRam000000000646dabd = 1;
          }
          puVar3 = PTR_DAT_06074fb0;
          lVar10 = *(long *)(lVar13 + 0x20);
          if (lVar10 != 0) {
            lVar8 = 0;
            do {
              uVar7 = (uint)lVar8;
              if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar7) {
                plVar4 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                           (lVar13,*(undefined8 *)puVar3);
                if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4ec04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
                  return;
                }
                break;
              }
              if (*(uint *)(lVar10 + 0x18) <= uVar7) {
LAB_02a4ec0c:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (lVar5 == 0) break;
              uVar2 = *(uint *)(lVar5 + 0x18) - 1;
              if ((int)uVar2 <= (int)uVar7) {
                uVar7 = uVar2;
              }
              if (*(uint *)(lVar5 + 0x18) <= uVar7) goto LAB_02a4ec0c;
              lVar10 = *(long *)(lVar10 + lVar8 * 8 + 0x20);
              if (lVar10 == 0) break;
              lVar1 = lVar5 + (long)(int)uVar7 * 0x10;
              uVar18 = *(undefined8 *)(lVar1 + 0x20);
              lVar8 = lVar8 + 1;
              *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar1 + 0x28);
              *(undefined8 *)(lVar10 + 0x10) = uVar18;
              lVar10 = *(long *)(lVar13 + 0x20);
            } while (lVar10 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

