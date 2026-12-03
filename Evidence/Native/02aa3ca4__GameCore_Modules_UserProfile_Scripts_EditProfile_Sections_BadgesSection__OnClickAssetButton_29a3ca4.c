/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$OnClickAssetButton
void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__OnClickAssetButton (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this, _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* assetObject, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.EditProfile.Sections.BadgesSection$$OnClickAssetButton
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__OnClickAssetButton
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection_o* __this,
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* assetObject,
   System_String_o* id, const MethodInfo* method); */

ulong _GameCore_Modules_UserProfile_Scripts_EditProfile_Sections_BadgesSection__OnClickAssetButton_29a3ca4
                (long param_1,long *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if ((bRam000000000646ddc4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077000);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06077008);
    FUN_028c25b8(PTR_DAT_06077010);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ddc4 = 1;
  }
  puVar3 = PTR_DAT_06072530;
  if (param_2 != (long *)0x0) {
    if ((char)param_2[0xc] == '\0') {
      lVar4 = *(long *)PTR_DAT_06077000;
      if ((bRam0000000006475f9d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06098208);
        FUN_028c25b8(PTR_DAT_06076dc8);
        bRam0000000006475f9d = 1;
      }
      puVar13 = (undefined8 *)(param_1 + 0x48);
      uVar7 = System_String__op_Equality_4d37bc0(*puVar13,param_3,0);
      if ((uVar7 & 1) == 0) {
        lVar4 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x58);
        if ((bRam0000000006472211 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06098208);
          FUN_028c25b8(PTR_DAT_06076dc8);
          bRam0000000006472211 = 1;
        }
        uVar7 = System_String__op_Inequality_4d37bc4(*(undefined8 *)(param_1 + 0x48),param_3,0);
        if ((uVar7 & 1) == 0) {
          return uVar7;
        }
        *(undefined8 *)(param_1 + 0x48) = param_3;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),param_3);
        _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_object__object____OnClickAssetButton_g__CheckAssetSelectionStates_10_0_3996e74
                  (param_1,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x68));
        if (param_2 != (long *)0x0) {
          lVar4 = *param_2;
          uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar7 != 0) {
            piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06098208) {
                puVar13 = (undefined8 *)(lVar4 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                goto LAB_03a96d14;
              }
              uVar7 = uVar7 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar7 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06098208,2);
LAB_03a96d14:
          (*(code *)*puVar13)(param_2,1,puVar13[1]);
          puVar3 = PTR_DAT_06076dc8;
          plVar11 = *(long **)(param_1 + 0x58);
          if (plVar11 != (long *)0x0) {
            lVar4 = *plVar11;
            uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar7 != 0) {
              piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06076dc8) {
                  puVar13 = (undefined8 *)(lVar4 + (long)(*piVar10 + 0xe) * 0x10 + 0x138);
                  goto LAB_03a96d84;
                }
                uVar7 = uVar7 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar7 != 0);
            }
            puVar13 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06076dc8,0xe);
LAB_03a96d84:
            (*(code *)*puVar13)(plVar11,puVar13[1]);
            plVar11 = *(long **)(param_1 + 0x58);
            if (plVar11 != (long *)0x0) {
              lVar4 = *plVar11;
              uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
              if (uVar7 != 0) {
                piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
                    puVar13 = (undefined8 *)(lVar4 + (long)(*piVar10 + 6) * 0x10 + 0x138);
                    goto LAB_03a96de8;
                  }
                  uVar7 = uVar7 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar7 != 0);
              }
              puVar13 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,6);
LAB_03a96de8:
                    /* WARNING: Could not recover jumptable at 0x03a96dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar7 = (*(code *)*puVar13)(plVar11,puVar13[1]);
              return uVar7;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *puVar13 = 0;
      thunk_FUN_028d9024(puVar13,0);
      if (param_2 != (long *)0x0) {
        lVar4 = *param_2;
        uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar7 != 0) {
          piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06098208) {
              puVar13 = (undefined8 *)(lVar4 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_04564a90;
            }
            uVar7 = uVar7 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar7 != 0);
        }
        puVar13 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06098208,2);
LAB_04564a90:
        (*(code *)*puVar13)(param_2,0,puVar13[1]);
        puVar3 = PTR_DAT_06076dc8;
        plVar11 = *(long **)(param_1 + 0x58);
        if (plVar11 != (long *)0x0) {
          lVar4 = *plVar11;
          uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar7 != 0) {
            piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06076dc8) {
                puVar13 = (undefined8 *)(lVar4 + (long)(*piVar10 + 0xe) * 0x10 + 0x138);
                goto LAB_04564b00;
              }
              uVar7 = uVar7 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar7 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06076dc8,0xe);
LAB_04564b00:
          (*(code *)*puVar13)(plVar11,puVar13[1]);
          plVar11 = *(long **)(param_1 + 0x58);
          if (plVar11 != (long *)0x0) {
            lVar4 = *plVar11;
            uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar7 != 0) {
              piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
                  puVar13 = (undefined8 *)(lVar4 + (long)(*piVar10 + 6) * 0x10 + 0x138);
                  goto LAB_04564b64;
                }
                uVar7 = uVar7 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar7 != 0);
            }
            puVar13 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar3,6);
LAB_04564b64:
                    /* WARNING: Could not recover jumptable at 0x04564b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar7 = (*(code *)*puVar13)(plVar11,puVar13[1]);
            return uVar7;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
      lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                         *(undefined8 *)PTR_DAT_06072778);
      lVar12 = **(long **)(*(long *)puVar3 + 0xb8);
      if (lVar12 != 0) {
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_06077008,*(undefined8 *)PTR_DAT_06077010,0);
        if ((lVar4 == 0) ||
           (uVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName_2b2f9f4
                              (lVar4,0), lVar5 == 0)) goto LAB_02aa3e40;
        uVar6 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
        (**(code **)(lVar12 + 0x18))
                  (*(undefined8 *)(lVar12 + 0x40),uVar6,*(undefined8 *)(lVar12 + 0x28));
      }
      puVar3 = PTR_DAT_0606d8f8;
      if ((bRam000000000646dddd & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646dddd = 1;
      }
      lVar4 = param_2[9];
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
      if ((uVar7 & 1) != 0) {
        if (param_2[9] != 0) {
          uVar6 = UnityEngine_GameObject__get_transform_5868abc(param_2[9],0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          puVar3 = PTR_DAT_0606ff70;
          lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          fVar14 = *(float *)(lVar4 + 0xc);
          fVar15 = *(float *)(lVar4 + 0x10);
          fVar16 = *(float *)(lVar4 + 0x14);
          if ((bRam000000000646faf1 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70,0);
            bRam000000000646faf1 = 1;
          }
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          fVar17 = fVar15 * _UNK_012b5f5c;
          fVar19 = fVar14 * _UNK_012b5f5c;
          fVar18 = fVar16 * _UNK_012b5f5c;
          uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
          uVar1 = _UNK_012b5a50;
          uVar8 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                            (0,0,0x418c0000,_UNK_012b5a50,uVar6,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar19,fVar17,fVar18,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(0,uVar7,uVar8,0);
          uVar2 = _UNK_012b5bc4;
          uVar8 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                            (0x80000000,0x80000000,0xc18c0000,_UNK_012b5bc4,uVar6,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar14,fVar15,fVar16,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(uVar1,uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar19,fVar17,fVar18,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c5c,uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0x418c0000,uVar2,uVar6,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar14,fVar15,fVar16,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5c38,uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar19,fVar17,fVar18,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5ae8,uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                            (0x80000000,0x80000000,0xc18c0000,uVar2,uVar6,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar14,fVar15,fVar16,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5de8,uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar19,fVar17,fVar18,uVar1,uVar6,0);
          DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0(_UNK_012b5f04,uVar7,uVar8,0);
          uVar8 = DG_Tweening_ShortcutExtensions__DORotate_2d57878(0,0,0,uVar1,uVar6,0,0);
          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
          uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                            (fVar14,fVar15,fVar16,uVar1,uVar6,0);
          uVar1 = _UNK_012b5b50;
          uVar9 = DG_Tweening_TweenSettingsExtensions__ValidateAddToSequence_2d5f7fc(uVar7,uVar6,0);
          if ((uVar9 & 1) != 0) {
            DG_Tweening_Sequence__DoInsert_2d518a0(uVar1,uVar7,uVar6);
          }
          return uVar7;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      return uVar7;
    }
  }
LAB_02aa3e40:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

