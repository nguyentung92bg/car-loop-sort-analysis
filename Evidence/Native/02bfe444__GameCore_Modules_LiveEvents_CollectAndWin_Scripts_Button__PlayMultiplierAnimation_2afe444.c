/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$PlayMultiplierAnimation
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayMultiplierAnimation (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, int32_t currentMultiplier, int32_t targetTokenCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$PlayMultiplierAnimation
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayMultiplierAnimation
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, int32_t currentMultiplier,
   int32_t targetTokenCount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayMultiplierAnimation_2afe444
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_64;
  
  puVar1 = PTR_DAT_0607dbb0;
  if ((bRam000000000646e93f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d6c8);
    FUN_028c25b8(PTR_DAT_0607d6d0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607dbb8);
    FUN_028c25b8(PTR_DAT_06071ff0);
    FUN_028c25b8(PTR_DAT_06071ad0);
    FUN_028c25b8(PTR_DAT_0607dbc0);
    FUN_028c25b8(PTR_DAT_0607dbb0);
    FUN_028c25b8(PTR_DAT_06070208);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e93f = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar1 = PTR_DAT_0606da70;
  if (lVar6 == 0) goto LAB_02bfe9c0;
  *(long *)(lVar6 + 0x10) = param_1;
  thunk_FUN_028d9024((long *)(lVar6 + 0x10),param_1);
  *(undefined4 *)(lVar6 + 0x18) = param_3;
  plVar13 = *(long **)(param_1 + 200);
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar7 == (long *)0x0) goto LAB_02bfe9c0;
  if (*(long *)PTR_DAT_0607cb28 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar8 == 0) goto LAB_02bfe9c8;
    lVar8 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024();
    uStack_64 = param_2;
    lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_64);
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02bfe9c8:
      uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,0);
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      thunk_FUN_028d9024(plVar7 + 5,lVar8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar7,0);
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 0x558))(plVar13,uVar10,*(undefined8 *)(*plVar13 + 0x560));
        lVar8 = *(long *)(param_1 + 0xc0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        if (lVar8 != 0) {
          puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          fVar19 = (float)puVar11[2];
          UnityEngine_Transform__set_localScale_5874388(*puVar11,puVar11[1],lVar8,0);
          if (*(long *)(param_1 + 0xb8) != 0) {
            lVar8 = *(long *)(param_1 + 0xc0);
            UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0xb8),0);
            if (lVar8 != 0) {
              UnityEngine_Transform__set_localPosition_5873194(lVar8,0);
              puVar3 = PTR_DAT_0607d6d0;
              if (*(long *)(param_1 + 0x188) != 0) {
                uVar12 = *(undefined8 *)(param_1 + 0x1b0);
                uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                                   (0x3f800000,*(undefined4 *)(*(long *)(param_1 + 0x188) + 0x18),
                                    *(undefined8 *)(param_1 + 0xc0),0);
                uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object__314e6d0
                                   (uVar10,*(undefined8 *)(param_1 + 400),*(undefined8 *)puVar3);
                puVar2 = PTR_DAT_06070208;
                if (*(long *)(param_1 + 0x80) != 0) {
                  fVar17 = _UNK_012b5c08;
                  uVar10 = DG_Tweening_TweenSettingsExtensions__SetDelay_object__324ecd8
                                     (*(float *)(*(long *)(param_1 + 0x80) + 0x18) * _UNK_012b5c08,
                                      uVar10,*(undefined8 *)PTR_DAT_06071ff0);
                  DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar12,uVar10,0);
                  lVar8 = FUN_028c269c(*(undefined8 *)puVar2,3);
                  if (((*(long *)(param_1 + 0xc0) != 0) &&
                      (lVar9 = UnityEngine_Component__get_transform_58657bc
                                         (*(long *)(param_1 + 0xc0),0), lVar9 != 0)) &&
                     (uVar15 = UnityEngine_Transform__get_localPosition_5873108(lVar9,0), lVar8 != 0
                     )) {
                    if (*(int *)(lVar8 + 0x18) == 0) goto LAB_02bfe9c4;
                    *(undefined4 *)(lVar8 + 0x20) = uVar15;
                    *(float *)(lVar8 + 0x24) = fVar17;
                    *(float *)(lVar8 + 0x28) = fVar19;
                    if ((*(long *)(param_1 + 0xe0) != 0) &&
                       (lVar9 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0xe0),0),
                       lVar9 != 0)) {
                      fVar16 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar9,0);
                      if (*(uint *)(lVar8 + 0x18) < 3) goto LAB_02bfe9c4;
                      *(float *)(lVar8 + 0x38) = fVar16;
                      *(float *)(lVar8 + 0x3c) = fVar17;
                      *(float *)(lVar8 + 0x40) = fVar19;
                      uVar10 = *(undefined8 *)(lVar8 + 0x20);
                      fVar21 = *(float *)(lVar8 + 0x28);
                      if (cRam000000000646d328 == '\0') {
                        FUN_028c25b8(PTR_DAT_0606f198);
                        cRam000000000646d328 = '\x01';
                      }
                      if (*(long *)(param_1 + 0x70) != 0) {
                        if (*(uint *)(lVar8 + 0x18) < 2) goto LAB_02bfe9c4;
                        fVar20 = *(float *)(*(long *)(param_1 + 0x70) + 0x18);
                        fVar18 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
                        uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
                        *(ulong *)(lVar8 + 0x2c) =
                             CONCAT44((fVar17 + (float)((ulong)uVar10 >> 0x20)) * 0.5 +
                                      (float)((ulong)uVar12 >> 0x20) * fVar20,
                                      (fVar16 + (float)uVar10) * 0.5 + (float)uVar12 * fVar20);
                        *(float *)(lVar8 + 0x34) = (fVar19 + fVar21) * 0.5 + fVar20 * fVar18;
                        puVar5 = PTR_DAT_0607dbc0;
                        puVar4 = PTR_DAT_0607dbb8;
                        puVar2 = PTR_DAT_0607d6c8;
                        puVar1 = PTR_DAT_06070080;
                        if (*(long *)(param_1 + 0x60) != 0) {
                          uVar14 = *(undefined8 *)(param_1 + 0x1b0);
                          uStack_88 = 0;
                          uStack_80 = 0;
                          uStack_78 = 0;
                          uVar10 = DG_Tweening_ShortcutExtensions__DOLocalPath_2d5ad3c
                                             (*(undefined4 *)(*(long *)(param_1 + 0x60) + 0x18),
                                              *(undefined8 *)(param_1 + 0xc0),lVar8,1,2,10,
                                              &uStack_88,0);
                          uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object__314e6d0
                                             (uVar10,*(undefined8 *)(param_1 + 0x68),
                                              *(undefined8 *)puVar2);
                          uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                          DG_Tweening_TweenCallback___ctor_2d48a44
                                    (uVar12,lVar6,*(undefined8 *)puVar5,0);
                          uVar10 = DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                                             (uVar10,uVar12,*(undefined8 *)puVar4);
                          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar14,uVar10,0);
                          if ((*(long *)(param_1 + 0x130) != 0) && (*(long *)(param_1 + 0x60) != 0))
                          {
                            uVar12 = *(undefined8 *)(param_1 + 0x1b0);
                            uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d58148
                                               (*(undefined4 *)(*(long *)(param_1 + 0x130) + 0x18),
                                                *(float *)(*(long *)(param_1 + 0x60) + 0x18) *
                                                _UNK_012b5bb0,*(undefined8 *)(param_1 + 0xc0),0);
                            uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object__314e6d0
                                               (uVar10,*(undefined8 *)(param_1 + 0x138),
                                                *(undefined8 *)puVar3);
                            DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar12,uVar10,0);
                            if (*(long *)(param_1 + 0xe0) != 0) {
                              uVar12 = *(undefined8 *)(param_1 + 0x1b0);
                              uVar10 = TMPro_TMP_Text__get_transform_577fddc
                                                 (*(long *)(param_1 + 0xe0),0);
                              puVar1 = PTR_DAT_06071ad0;
                              lVar6 = *(long *)(param_1 + 0x170);
                              if ((lVar6 != 0) && (*(long *)(param_1 + 0x178) != 0)) {
                                uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                                   (*(undefined4 *)(lVar6 + 0x18),
                                                    *(undefined4 *)(lVar6 + 0x1c),
                                                    *(undefined4 *)(lVar6 + 0x20),
                                                    *(float *)(*(long *)(param_1 + 0x178) + 0x18) *
                                                    0.5,uVar10,0);
                                uVar10 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                                                   (uVar10,2,1,*(undefined8 *)puVar1);
                                uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__SetEase_object__314e6d0
                                                   (uVar10,*(undefined8 *)(param_1 + 0x180),
                                                    *(undefined8 *)puVar3);
                                DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar12,uVar10,0)
                                ;
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_02bfe9c0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02bfe9c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

