/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$SetLineCount
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__SetLineCount (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, int32_t lineCount, bool animate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$SetLineCount
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__SetLineCount
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, int32_t lineCount, bool animate, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__SetLineCount_2a71a2c
               (long param_1,int param_2,ulong param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float extraout_s0;
  float fVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  if ((bRam000000000646e4bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff60);
    FUN_028c25b8(PTR_DAT_0606ff68);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0607b760);
    FUN_028c25b8(PTR_DAT_0607b768);
    FUN_028c25b8(PTR_DAT_0607b770);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076078);
    FUN_028c25b8(PTR_DAT_0607b6d0);
    FUN_028c25b8(PTR_DAT_06072390);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060760f8);
    FUN_028c25b8(PTR_DAT_060718e0);
    FUN_028c25b8(PTR_DAT_0606ff78);
    bRam000000000646e4bd = 1;
  }
  *(int *)(param_1 + 0x34) = param_2;
  uVar25 = *(undefined8 *)(param_1 + 0xf0);
  fVar26 = *(float *)(param_1 + 0xf8);
  fVar22 = *(float *)(param_1 + 0x70) * (float)(param_2 - *(int *)(param_1 + 0x74));
  fVar28 = *(float *)(param_1 + 0x114) * fVar22;
  fVar29 = *(float *)(param_1 + 0x118) * fVar22;
  fVar22 = *(float *)(param_1 + 0x11c) * fVar22;
  if (cRam000000000646d651 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d651 = '\x01';
  }
  fVar16 = (float)(param_2 + -1) * 2.75;
  uVar24 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x54);
  fVar23 = (float)((ulong)uVar25 >> 0x20) + (float)((ulong)uVar24 >> 0x20) * fVar16;
  uVar25 = CONCAT44(fVar23,(float)uVar25 + (float)uVar24 * fVar16);
  fVar26 = fVar26 + fVar16 * *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x5c);
  fVar16 = *(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x94) * (float)(param_2 + -1);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x60),0,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x68),0,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x20),0,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x88),0,0);
  puVar9 = PTR_DAT_0607b768;
  puVar8 = PTR_DAT_0607b760;
  puVar7 = PTR_DAT_0607b6d0;
  puVar6 = PTR_DAT_06076078;
  puVar5 = PTR_DAT_060718e0;
  puVar4 = PTR_DAT_06071670;
  puVar3 = PTR_DAT_06070080;
  puVar2 = PTR_DAT_0606ff60;
  lVar10 = *(long *)(param_1 + 0x60);
  if ((param_3 & 1) != 0) {
    uVar24 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0(lVar10,0,0);
    uVar24 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar24,6,*(undefined8 *)puVar4);
    uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,param_1,*(undefined8 *)puVar8,0);
    uVar24 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                       (uVar24,uVar11,*(undefined8 *)puVar7);
    uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,param_1,*(undefined8 *)puVar8,0);
    uVar24 = DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                       (uVar24,uVar11,*(undefined8 *)puVar6);
    uVar11 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
              (uVar24,uVar11,*(undefined8 *)puVar5);
    uVar24 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                       (fVar28 + *(float *)(param_1 + 0x108),fVar29 + *(float *)(param_1 + 0x10c),
                        fVar22 + *(float *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x78),
                        *(undefined8 *)(param_1 + 0x68),0,0);
    uVar24 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar24,6,*(undefined8 *)puVar4);
    uVar11 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
              (uVar24,uVar11,*(undefined8 *)puVar5);
    uVar25 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                       (uVar25,fVar23,fVar26,*(undefined4 *)(param_1 + 0x78),
                        *(undefined8 *)(param_1 + 0x20),0,0);
    uVar25 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar25,6,*(undefined8 *)puVar4);
    uVar24 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
              (uVar25,uVar24,*(undefined8 *)puVar5);
    uVar25 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_float____ctor_461214c(uVar25,param_1,*(undefined8 *)puVar9,0);
    uVar24 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ff68);
    DG_Tweening_Core_DOSetter_float____ctor_4640294
              (uVar24,param_1,*(undefined8 *)PTR_DAT_0607b770,0);
    uVar27 = *(undefined4 *)(param_1 + 0x78);
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar25 = DG_Tweening_DOTween__To_2d4a064(fVar16,uVar27,uVar25,uVar24,0);
    uVar25 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar25,6,*(undefined8 *)PTR_DAT_06072390);
    lVar10 = DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                       (uVar25,*(undefined8 *)(param_1 + 0x88),*(undefined8 *)PTR_DAT_0606ff78);
    uVar25 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if ((bRam00000000064713eb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,uVar25,*(undefined8 *)PTR_DAT_060760f8);
      FUN_028c25b8(PTR_DAT_060971b8);
      FUN_028c25b8(PTR_DAT_0608b0a8);
      bRam00000000064713eb = 1;
    }
    if (((lVar10 != 0) && (*(char *)(lVar10 + 0xe8) != '\0')) && (*(char *)(lVar10 + 0xe9) == '\0'))
    {
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar12 = UnityEngine_Object__op_Equality_58695f4(uVar25,0,0);
      if ((uVar12 & 1) == 0) {
        uVar24 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060971b8);
        DG_Tweening_Core_TweenLink___ctor_2d74b44(uVar24,uVar25,6,0);
        if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        DG_Tweening_Core_TweenManager__AddTweenLink_2d765d4(lVar10,uVar24,0);
      }
    }
    return lVar10;
  }
  if (lVar10 != 0) {
    UnityEngine_Transform__set_localPosition_5873194
              (fVar28 + *(float *)(param_1 + 0xfc),fVar29 + *(float *)(param_1 + 0x100),
               fVar22 + *(float *)(param_1 + 0x104),lVar10,0);
    if (*(long *)(param_1 + 0x68) != 0) {
      UnityEngine_Transform__set_localPosition_5873194
                (fVar28 + *(float *)(param_1 + 0x108),fVar29 + *(float *)(param_1 + 0x10c),
                 fVar22 + *(float *)(param_1 + 0x110),*(long *)(param_1 + 0x68),0);
      if (*(long *)(param_1 + 0x20) != 0) {
        UnityEngine_Transform__set_localPosition_5873194(uVar25,fVar23,*(long *)(param_1 + 0x20),0);
        lVar10 = *(long *)(param_1 + 0x88);
        if (lVar10 != 0) {
          UnityEngine_SpriteRenderer__get_size_5875c3c(lVar10,0);
          UnityEngine_SpriteRenderer__set_size_5875ccc(lVar10,0);
          if ((bRam000000000646e4be & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070ab8);
            bRam000000000646e4be = 1;
          }
          if (*(long *)(param_1 + 0x50) != 0) {
            fVar22 = (float)UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x50),0)
            ;
            if (*(long *)(param_1 + 0x58) != 0) {
              fVar28 = fVar16;
              fVar29 = fVar26;
              fVar23 = (float)UnityEngine_Transform__get_position_5873c08
                                        (*(long *)(param_1 + 0x58),0);
              if (*(long *)(param_1 + 0x60) != 0) {
                fVar31 = fVar28;
                fVar20 = fVar29;
                fVar17 = (float)UnityEngine_Transform__get_position_5873c08
                                          (*(long *)(param_1 + 0x60),0);
                puVar2 = PTR_DAT_06070ab8;
                if (*(long *)(param_1 + 0x68) != 0) {
                  fVar16 = fVar16 + fVar28;
                  fVar26 = fVar26 + fVar29;
                  fVar22 = (fVar22 + fVar23) * 0.5;
                  fVar30 = fVar16 * 0.5;
                  fVar32 = fVar26 * 0.5;
                  lVar10 = UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x68),0);
                  fVar23 = (fVar17 + extraout_s0) * 0.5 - fVar22;
                  fVar29 = (fVar31 + fVar16) * 0.5 - fVar30;
                  fVar28 = (fVar20 + fVar26) * 0.5 - fVar32;
                  uVar12 = (ulong)(uint)**(float **)(*(long *)puVar2 + 0xb8);
                  fVar26 = fVar28 * fVar28 + fVar23 * fVar23 + fVar29 * fVar29;
                  if (**(float **)(*(long *)puVar2 + 0xb8) < fVar26) {
                    if (cRam000000000646d45c == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f378);
                      cRam000000000646d45c = '\x01';
                    }
                    lVar10 = *(long *)PTR_DAT_0606f378;
                    if (*(int *)(lVar10 + 0xe0) == 0) {
                      lVar10 = FUN_028c272c();
                    }
                    fVar26 = SQRT(fVar26);
                    if (fVar26 <= _UNK_012b5c78) {
                      if (cRam000000000646d326 == '\0') {
                        lVar10 = FUN_028c25b8(PTR_DAT_0606f198);
                        cRam000000000646d326 = '\x01';
                      }
                      pfVar13 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                      fVar16 = *pfVar13;
                      fVar31 = pfVar13[1];
                      fVar26 = pfVar13[2];
                    }
                    else {
                      fVar16 = fVar23 / fVar26;
                      fVar31 = fVar29 / fVar26;
                      fVar26 = fVar28 / fVar26;
                    }
                    fVar20 = _UNK_012b5b44;
                    lVar14 = *(long *)(param_1 + 0x80);
                    if (lVar14 == 0) goto LAB_02b723e4;
                    uVar1 = *(uint *)(lVar14 + 0x18);
                    if (0 < (int)uVar1) {
                      uVar19 = (ulong)(uint)(fVar28 * fVar26);
                      uVar15 = 0;
                      do {
                        fVar21 = (float)uVar12;
                        fVar17 = (float)uVar19;
                        if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c2854();
                        }
                        lVar10 = *(long *)(lVar14 + (long)(int)uVar15 * 8 + 0x20);
                        if (lVar10 == 0) goto LAB_02b723e4;
                        fVar18 = (float)UnityEngine_Transform__get_position_5873c08(lVar10,0);
                        lVar10 = UnityEngine_Component__get_gameObject_58657f8(lVar10,0);
                        if (lVar10 == 0) goto LAB_02b723e4;
                        fVar17 = fVar31 * (fVar17 - fVar30);
                        uVar12 = (ulong)(uint)fVar17;
                        fVar17 = fVar16 * (fVar18 - fVar22) + fVar17;
                        uVar19 = (ulong)(uint)fVar17;
                        lVar10 = UnityEngine_GameObject__SetActive_5868b78
                                           (lVar10,fVar26 * (fVar21 - fVar32) + fVar17 + fVar20 <=
                                                   fVar28 * fVar26 +
                                                   fVar23 * fVar16 + fVar29 * fVar31,0);
                        uVar1 = *(uint *)(lVar14 + 0x18);
                        uVar15 = uVar15 + 1;
                      } while ((int)uVar15 < (int)uVar1);
                    }
                  }
                  return lVar10;
                }
              }
            }
          }
LAB_02b723e4:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

