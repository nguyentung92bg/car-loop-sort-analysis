/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$PlayHaptic
void _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$PlayHaptic
   void _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, int32_t type, const MethodInfo* method);
    */

long * _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic_2929224
                 (long *param_1,undefined4 param_2)

{
  ulong *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar18;
  ulong uVar19;
  long lVar20;
  byte bVar21;
  long *plVar22;
  long unaff_x30;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined8 in_stack_ffffffffffffffd8;
  
  puVar5 = PTR_DAT_06072be0;
  if ((bRam000000000646d94d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    bRam000000000646d94d = 1;
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* try { // try from 02a2926c to 02b292c3 has its CatchHandler @ 02a2932c */
    FUN_028c272c();
  }
  plVar12 = (long *)_GameCore_Scripts_Settings_GameSettings__get_HapticEnabled_2907cc8(0);
  if ((((ulong)plVar12 & 1) != 0) && ((char)param_1[0xb] != '\0')) {
    switch(param_2) {
    case 1:
      lVar16 = param_1[6];
      break;
    case 2:
      lVar16 = param_1[7];
      break;
    case 3:
      lVar16 = param_1[8];
      break;
    case 4:
      lVar16 = param_1[9];
      break;
    case 5:
      lVar16 = param_1[10];
      break;
    default:
      goto LAB_02a292b0;
    }
    plVar12 = param_1;
    if ((bRam000000000646d94e & 1) == 0) {
      plVar12 = (long *)FUN_028c25b8(PTR_DAT_060739c8);
      bRam000000000646d94e = 1;
    }
    if ((char)param_1[0xb] == '\0') {
      return plVar12;
    }
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar10 = *(int *)(lVar16 + 0x18);
    if (*(int *)(*(long *)PTR_DAT_060739c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar5 = PTR_DAT_06072c08;
    uVar17 = 0;
    if ((bRam0000000006477415 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0609ae58,0);
      FUN_028c25b8(PTR_DAT_06072c08);
      FUN_028c25b8(PTR_DAT_060739c8);
      FUN_028c25b8(PTR_DAT_0609ae60);
      bRam0000000006477415 = 1;
      uVar17 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c();
      uVar17 = extraout_x1_00;
    }
    if (cRam0000000006477454 == '\0') {
      FUN_028c25b8(PTR_DAT_06072c08,uVar17);
      cRam0000000006477454 = '\x01';
    }
    plVar12 = *(long **)puVar5;
    if ((int)plVar12[0x1c] == 0) {
      FUN_028c272c();
      plVar12 = *(long **)puVar5;
    }
    if ((iVar10 == -1) || (*(char *)(plVar12[0x17] + 0x24) == '\0')) {
      return plVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_060739c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    Lofelt_NiceVibrations_HapticPatterns__GetPresetForType_4bb0dcc(&stack0xffffffffffffffc8,iVar10);
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar13 = Lofelt_NiceVibrations_HapticController__Init_4bae014();
    puVar6 = PTR_DAT_0609ae58;
    if ((uVar13 & 1) != 0) {
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      Lofelt_NiceVibrations_HapticController__Load_4baeb78(in_stack_ffffffffffffffd8);
      Lofelt_NiceVibrations_HapticController__Loop_4baf8c0(0);
      puVar5 = PTR_DAT_06072c08;
      if ((bRam0000000006477404 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0609ae58);
        FUN_028c25b8(PTR_DAT_06072c08);
        FUN_028c25b8(PTR_DAT_060739c8);
        FUN_028c25b8(PTR_DAT_0609ae60);
        bRam0000000006477404 = 1;
      }
      plVar12 = *(long **)puVar5;
      if ((int)plVar12[0x1c] == 0) {
        FUN_028c272c();
        plVar12 = *(long **)puVar5;
      }
      if (*(char *)(plVar12[0x17] + 0x24) == '\0') {
        return plVar12;
      }
      if ((int)plVar12[0x1c] == 0) {
        FUN_028c272c();
      }
      uVar13 = Lofelt_NiceVibrations_HapticController__Init_4bae014();
      puVar6 = PTR_DAT_0609ae58;
      if ((uVar13 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_0609ae58 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000647744f == '\0') {
          FUN_028c25b8(PTR_DAT_0609ae58);
          cRam000000000647744f = '\x01';
        }
        lVar16 = *(long *)puVar6;
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c();
          lVar16 = *(long *)puVar6;
        }
        if (*(char *)(*(long *)(lVar16 + 0xb8) + 9) == '\0') {
          bVar21 = 0;
          fVar23 = 0.0;
        }
        else {
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam0000000006477452 == '\0') {
            FUN_028c25b8(PTR_DAT_06072c08);
            cRam0000000006477452 = '\x01';
          }
          lVar16 = *(long *)puVar5;
          if (*(int *)(lVar16 + 0xe0) == 0) {
            FUN_028c272c();
            lVar16 = *(long *)puVar5;
          }
          uVar3 = *(undefined4 *)(*(long *)(lVar16 + 0xb8) + 0x20);
          if (*(int *)(*(long *)PTR_DAT_060739c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060739c8);
          }
          fVar23 = (float)Lofelt_NiceVibrations_HapticPatterns__GetPresetDuration_4baf254(uVar3);
          if (cRam0000000006477452 == '\0') {
            FUN_028c25b8(PTR_DAT_06072c08);
            cRam0000000006477452 = '\x01';
          }
          lVar16 = *(long *)puVar5;
          if (*(int *)(lVar16 + 0xe0) == 0) {
            FUN_028c272c();
            lVar16 = *(long *)puVar5;
          }
          Lofelt_NiceVibrations_HapticPatterns__PlayPreset_4baf2d8
                    (*(undefined4 *)(*(long *)(lVar16 + 0xb8) + 0x20));
          bVar21 = 0;
        }
      }
      else {
        lVar16 = *(long *)puVar5;
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c();
          lVar16 = *(long *)puVar5;
        }
        puVar6 = PTR_DAT_0609ae58;
        fVar23 = *(float *)(*(long *)(lVar16 + 0xb8) + 0x10);
        fVar24 = *(float *)(*(long *)(lVar16 + 0xb8) + 0x18);
        if (*(int *)(*(long *)PTR_DAT_0609ae58 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam0000000006477451 == '\0') {
          FUN_028c25b8(PTR_DAT_0609ae58);
          cRam0000000006477451 = '\x01';
        }
        lVar16 = *(long *)puVar6;
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c();
          lVar16 = *(long *)puVar6;
        }
        fVar23 = fVar23 - fVar24;
        bVar21 = *(byte *)(*(long *)(lVar16 + 0xb8) + 0x10);
        if (*(int *)(*(long *)PTR_DAT_0609ae60 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0609ae60);
        }
        if (fVar23 <= 0.0) {
          fVar23 = 0.0;
        }
        Lofelt_NiceVibrations_LofeltHaptics__Play_4baf1cc();
      }
      lVar16 = *(long *)puVar5;
      if (*(int *)(lVar16 + 0xe0) == 0) {
        FUN_028c272c();
        lVar16 = *(long *)puVar5;
      }
      lVar20 = *(long *)(lVar16 + 0xb8);
      lVar18 = *(long *)(lVar20 + 0x38);
      *(byte *)(lVar20 + 0x1e) = *(byte *)(lVar20 + 0x1d) & bVar21;
      if (lVar18 != 0) {
        (**(code **)(lVar18 + 0x18))(*(undefined8 *)(lVar18 + 0x40),*(undefined8 *)(lVar18 + 0x28));
        lVar16 = *(long *)puVar5;
      }
      if (*(int *)(lVar16 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar6 = PTR_DAT_06072c08;
      if (fVar23 <= 0.0) {
        if ((bRam0000000006477403 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072c08);
          bRam0000000006477403 = 1;
        }
        lVar16 = *(long *)puVar6;
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c();
          lVar16 = *(long *)puVar6;
        }
        lVar16 = *(long *)(lVar16 + 0xb8);
        *(undefined4 *)(lVar16 + 0x18) = 0;
        *(undefined1 *)(lVar16 + 0x1e) = 0;
        if (*(long *)(lVar16 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar12 = (long *)System_Timers_Timer__set_Enabled_54c6168(*(long *)(lVar16 + 8),0,0);
        lVar16 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x40);
        if (lVar16 == 0) {
          return plVar12;
        }
                    /* WARNING: Could not recover jumptable at 0x04caee84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar12 = (long *)(**(code **)(lVar16 + 0x18))
                                    (*(undefined8 *)(lVar16 + 0x40),*(undefined8 *)(lVar16 + 0x28));
        return plVar12;
      }
      lVar16 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
      if (lVar16 != 0) {
        System_Timers_Timer__set_Interval_54c6374((double)(fVar23 * 1000.0),lVar16,0);
        lVar16 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (lVar16 != 0) {
          System_Timers_Timer__set_AutoReset_54c60c8(lVar16,0,0);
          lVar16 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
          if (lVar16 != 0) {
            bVar9 = *(char *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x1e) == '\0';
            if ((bRam000000000647c2a3 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606e778,bVar9,0);
              FUN_028c25b8(PTR_DAT_060a4e38);
              bRam000000000647c2a3 = 1;
            }
            plVar12 = (long *)System_ComponentModel_Component__get_DesignMode_5515a50(lVar16,0);
            if (((ulong)plVar12 & 1) == 0) {
              if (*(char *)(lVar16 + 0x31) != '\0') {
                *(bool *)(lVar16 + 0x32) = bVar9;
                return plVar12;
              }
              if ((bool)*(char *)(lVar16 + 0x30) == bVar9) {
                return plVar12;
              }
              if (bVar9) {
                plVar12 = (long *)(lVar16 + 0x58);
                *(undefined1 *)(lVar16 + 0x30) = 1;
                if (*plVar12 == 0) {
                  if (*(char *)(lVar16 + 0x50) != '\0') {
                    plVar12 = (long *)System_Object__GetType_4ef697c(lVar16,0);
                    FUN_024f8668();
                    uVar17 = (**(code **)(*plVar12 + 0x1b8))
                                       (plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
                    thunk_FUN_0284d920(PTR_DAT_0608e668);
                    uVar15 = thunk_FUN_0287a350();
                    System_ObjectDisposedException___ctor_4ec1704(uVar15,uVar17,0);
                    uVar17 = thunk_FUN_0284d920(PTR_DAT_060c9d78);
                    /* WARNING: Subroutine does not return */
                    FUN_028c271c(uVar15,uVar17);
                  }
                  uVar11 = System_Timers_Timer__CalculateRoundedInterval_54c5ea8
                                     (*(undefined8 *)(lVar16 + 0x28),0);
                  uVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e778);
                  System_Object___ctor_4ef61b4(uVar17,0);
                  *(undefined8 *)(lVar16 + 0x68) = uVar17;
                  thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x68),uVar17);
                  uVar17 = *(undefined8 *)(lVar16 + 0x60);
                  uVar15 = *(undefined8 *)(lVar16 + 0x68);
                  uVar3 = uVar11;
                  if (*(char *)(lVar16 + 0x40) == '\0') {
                    uVar3 = 0xffffffff;
                  }
                  uVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060a4e38);
                  System_Threading_Timer___ctor_4f27228(uVar14,uVar17,uVar15,uVar11,uVar3,0);
                  *(undefined8 *)(lVar16 + 0x58) = uVar14;
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar4 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar9) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
                        cVar4 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar4 != '\0');
                  }
                  return plVar12;
                }
                iVar10 = System_Timers_Timer__CalculateRoundedInterval_54c5ea8
                                   (*(undefined8 *)(lVar16 + 0x28),0);
                if (*(long *)(lVar16 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                iVar2 = iVar10;
                if (*(char *)(lVar16 + 0x40) == '\0') {
                  iVar2 = -1;
                }
                System_Threading_Timer__Change_4f273ec
                          (*(long *)(lVar16 + 0x58),(long)iVar10,(long)iVar2,0);
                return (long *)0x1;
              }
              plVar22 = (long *)(lVar16 + 0x58);
              if (*plVar22 != 0) {
                *(undefined8 *)(lVar16 + 0x68) = 0;
                thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x68),0);
                if (*(long *)(lVar16 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                System_Threading_Timer__Dispose_4f2768c(*(long *)(lVar16 + 0x58),0);
                *plVar22 = 0;
                plVar12 = (long *)thunk_FUN_028d9024(plVar22,0);
              }
            }
            else {
              *(bool *)(lVar16 + 0x32) = bVar9;
            }
            *(bool *)(lVar16 + 0x30) = bVar9;
            return plVar12;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(*(long *)PTR_DAT_0609ae58 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000647744f == '\0') {
      FUN_028c25b8(PTR_DAT_0609ae58);
      cRam000000000647744f = '\x01';
    }
    plVar12 = *(long **)puVar6;
    if ((int)plVar12[0x1c] == 0) {
      FUN_028c272c();
      plVar12 = *(long **)puVar6;
    }
    if (*(char *)(plVar12[0x17] + 9) == '\0') {
      return plVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_0609ae60 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar5 = PTR_DAT_0609ae60;
    if ((bRam0000000006477446 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0609ae70);
      FUN_028c25b8(PTR_DAT_0609ae60);
      bRam0000000006477446 = 1;
    }
    puVar6 = PTR_DAT_0609ae70;
    lVar16 = *(long *)puVar5;
    if (*(int *)(lVar16 + 0xe0) == 0) {
      FUN_028c272c();
      lVar16 = *(long *)puVar5;
    }
    uVar17 = *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 8);
    uVar15 = *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 0x40);
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar5 = PTR_DAT_0606da70;
    if ((bRam0000000006477435 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0609ae70);
      FUN_028c25b8(PTR_DAT_0606da70);
      bRam0000000006477435 = 1;
    }
    plVar12 = (long *)FUN_028c269c(*(undefined8 *)puVar5,1);
    if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((unaff_x30 != 0) &&
       (lVar16 = thunk_FUN_0287a254(unaff_x30,*(undefined8 *)(*plVar12 + 0x40)), lVar16 == 0)) {
      uVar17 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar17,0);
    }
    puVar5 = PTR_DAT_0609ae70;
    if ((int)plVar12[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar12[4] = unaff_x30;
    thunk_FUN_028d9024(plVar12 + 4,unaff_x30);
    uVar14 = UnityEngine_AndroidJNIHelper__CreateJNIArgArray_58129c8(plVar12,0);
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar5);
    }
    Lofelt_NiceVibrations_JNIHelpers__Call_4bb2470(uVar17,uVar15,uVar14);
    puVar5 = PTR_DAT_060deeb0;
    if ((bRam000000000647e115 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060deeb0,uVar14,0);
      bRam000000000647e115 = 1;
    }
    auVar25 = System_Span_jvalue___op_Implicit_39b8e4c(uVar14,*(undefined8 *)puVar5);
    plVar22 = plVar12;
    if ((bRam000000000647e726 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606df38);
      FUN_028c25b8(PTR_DAT_0608d808);
      FUN_028c25b8(PTR_DAT_06087650);
      plVar22 = (long *)FUN_028c25b8(PTR_DAT_0606e348);
      bRam000000000647e726 = 1;
    }
    puVar8 = PTR_DAT_0608d808;
    puVar7 = PTR_DAT_06087650;
    puVar6 = PTR_DAT_0606e348;
    puVar5 = PTR_DAT_0606df38;
    if ((plVar12 != (long *)0x0) && (0 < (int)plVar12[3])) {
      uVar13 = 0;
      uVar19 = plVar12[3] & 0xffffffff;
      do {
        if (uVar19 <= uVar13) goto LAB_059132a8;
        if ((long *)plVar12[uVar13 + 4] != (long *)0x0) {
          lVar16 = *(long *)plVar12[uVar13 + 4];
          if ((lVar16 != *(long *)puVar6) && (lVar16 != *(long *)puVar8)) {
            bVar21 = *(byte *)(*(long *)puVar5 + 0x130);
            if ((*(byte *)(lVar16 + 0x130) < bVar21) ||
               (*(long *)(*(long *)(lVar16 + 200) + (ulong)bVar21 * 8 + -8) != *(long *)puVar5)) {
              bVar21 = *(byte *)(*(long *)puVar7 + 0x130);
              if ((*(byte *)(lVar16 + 0x130) < bVar21) ||
                 (*(long *)(*(long *)(lVar16 + 200) + (ulong)bVar21 * 8 + -8) != *(long *)puVar7))
              goto LAB_05913284;
            }
          }
          if ((auVar25._8_8_ & 0xffffffff) <= uVar13) {
LAB_059132a8:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar22 = (long *)UnityEngine_AndroidJNISafe__DeleteLocalRef_581a388
                                      (*(undefined8 *)(auVar25._0_8_ + uVar13 * 8));
          uVar19 = (ulong)*(uint *)(plVar12 + 3);
        }
LAB_05913284:
        uVar13 = uVar13 + 1;
      } while ((long)uVar13 < (long)(int)uVar19);
    }
    return plVar22;
  }
LAB_02a292b0:
  return plVar12;
}

