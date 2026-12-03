/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$PlayHaptic
void _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, _GameCore_Scripts_HapticSystem_HapticManager_HapticProfile_o* profile, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$PlayHaptic
   void _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this,
   _GameCore_Scripts_HapticSystem_HapticManager_HapticProfile_o* profile, const MethodInfo* method);
    */

long * _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic_29292f0(long *param_1,long param_2)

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
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar18;
  ulong uVar19;
  long lVar20;
  byte bVar21;
  long *plVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  long in_stack_ffffffffffffffd0;
  undefined8 in_stack_ffffffffffffffd8;
  
  plVar12 = param_1;
  if ((bRam000000000646d94e & 1) == 0) {
    plVar12 = (long *)FUN_028c25b8(PTR_DAT_060739c8);
    bRam000000000646d94e = 1;
  }
                    /* try { // try from 02a29324 to 02b2932b has its CatchHandler @ 02a2932c */
  if ((char)param_1[0xb] == '\0') {
    return plVar12;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02a2926c with catch @ 02a2932c
                       catch() { ... } // from try @ 02a29324 with catch @ 02a2932c
                       try { // try from 02a2932c to 02b29347 has its CatchHandler @ 02a291b8 */
  iVar10 = *(int *)(param_2 + 0x18);
  if (*(int *)(*(long *)PTR_DAT_060739c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a29448 with catch @ 02a29348
                       catch() { ... } // from try @ 02a29498 with catch @ 02a29348
                       catch() { ... } // from try @ 02a294e8 with catch @ 02a29348
                       catch() { ... } // from try @ 02a29524 with catch @ 02a29348 */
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
  uVar14 = Lofelt_NiceVibrations_HapticController__Init_4bae014();
  puVar6 = PTR_DAT_0609ae58;
  if ((uVar14 & 1) != 0) {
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
    uVar14 = Lofelt_NiceVibrations_HapticController__Init_4bae014();
    puVar6 = PTR_DAT_0609ae58;
    if ((uVar14 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_0609ae58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000647744f == '\0') {
        FUN_028c25b8(PTR_DAT_0609ae58);
        cRam000000000647744f = '\x01';
      }
      lVar13 = *(long *)puVar6;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar6;
      }
      if (*(char *)(*(long *)(lVar13 + 0xb8) + 9) == '\0') {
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
        lVar13 = *(long *)puVar5;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar5;
        }
        uVar3 = *(undefined4 *)(*(long *)(lVar13 + 0xb8) + 0x20);
        if (*(int *)(*(long *)PTR_DAT_060739c8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060739c8);
        }
        fVar23 = (float)Lofelt_NiceVibrations_HapticPatterns__GetPresetDuration_4baf254(uVar3);
        if (cRam0000000006477452 == '\0') {
          FUN_028c25b8(PTR_DAT_06072c08);
          cRam0000000006477452 = '\x01';
        }
        lVar13 = *(long *)puVar5;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar5;
        }
        Lofelt_NiceVibrations_HapticPatterns__PlayPreset_4baf2d8
                  (*(undefined4 *)(*(long *)(lVar13 + 0xb8) + 0x20));
        bVar21 = 0;
      }
    }
    else {
      lVar13 = *(long *)puVar5;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar5;
      }
      puVar6 = PTR_DAT_0609ae58;
      fVar23 = *(float *)(*(long *)(lVar13 + 0xb8) + 0x10);
      fVar24 = *(float *)(*(long *)(lVar13 + 0xb8) + 0x18);
      if (*(int *)(*(long *)PTR_DAT_0609ae58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam0000000006477451 == '\0') {
        FUN_028c25b8(PTR_DAT_0609ae58);
        cRam0000000006477451 = '\x01';
      }
      lVar13 = *(long *)puVar6;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar6;
      }
      fVar23 = fVar23 - fVar24;
      bVar21 = *(byte *)(*(long *)(lVar13 + 0xb8) + 0x10);
      if (*(int *)(*(long *)PTR_DAT_0609ae60 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0609ae60);
      }
      if (fVar23 <= 0.0) {
        fVar23 = 0.0;
      }
      Lofelt_NiceVibrations_LofeltHaptics__Play_4baf1cc();
    }
    lVar13 = *(long *)puVar5;
    if (*(int *)(lVar13 + 0xe0) == 0) {
      FUN_028c272c();
      lVar13 = *(long *)puVar5;
    }
    lVar20 = *(long *)(lVar13 + 0xb8);
    lVar18 = *(long *)(lVar20 + 0x38);
    *(byte *)(lVar20 + 0x1e) = *(byte *)(lVar20 + 0x1d) & bVar21;
    if (lVar18 != 0) {
      (**(code **)(lVar18 + 0x18))(*(undefined8 *)(lVar18 + 0x40),*(undefined8 *)(lVar18 + 0x28));
      lVar13 = *(long *)puVar5;
    }
    if (*(int *)(lVar13 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar6 = PTR_DAT_06072c08;
    if (fVar23 <= 0.0) {
      if ((bRam0000000006477403 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072c08);
        bRam0000000006477403 = 1;
      }
      lVar13 = *(long *)puVar6;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar6;
      }
      lVar13 = *(long *)(lVar13 + 0xb8);
      *(undefined4 *)(lVar13 + 0x18) = 0;
      *(undefined1 *)(lVar13 + 0x1e) = 0;
      if (*(long *)(lVar13 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar12 = (long *)System_Timers_Timer__set_Enabled_54c6168(*(long *)(lVar13 + 8),0,0);
      lVar13 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x40);
      if (lVar13 == 0) {
        return plVar12;
      }
                    /* WARNING: Could not recover jumptable at 0x04caee84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar12 = (long *)(**(code **)(lVar13 + 0x18))
                                  (*(undefined8 *)(lVar13 + 0x40),*(undefined8 *)(lVar13 + 0x28));
      return plVar12;
    }
    lVar13 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    if (lVar13 != 0) {
      System_Timers_Timer__set_Interval_54c6374((double)(fVar23 * 1000.0),lVar13,0);
      lVar13 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
      if (lVar13 != 0) {
        System_Timers_Timer__set_AutoReset_54c60c8(lVar13,0,0);
        lVar13 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (lVar13 != 0) {
          bVar9 = *(char *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x1e) == '\0';
          if ((bRam000000000647c2a3 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606e778,bVar9,0);
            FUN_028c25b8(PTR_DAT_060a4e38);
            bRam000000000647c2a3 = 1;
          }
          plVar12 = (long *)System_ComponentModel_Component__get_DesignMode_5515a50(lVar13,0);
          if (((ulong)plVar12 & 1) == 0) {
            if (*(char *)(lVar13 + 0x31) != '\0') {
              *(bool *)(lVar13 + 0x32) = bVar9;
              return plVar12;
            }
            if ((bool)*(char *)(lVar13 + 0x30) == bVar9) {
              return plVar12;
            }
            if (bVar9) {
              plVar12 = (long *)(lVar13 + 0x58);
              *(undefined1 *)(lVar13 + 0x30) = 1;
              if (*plVar12 == 0) {
                if (*(char *)(lVar13 + 0x50) != '\0') {
                  plVar12 = (long *)System_Object__GetType_4ef697c(lVar13,0);
                  FUN_024f8668();
                  uVar17 = (**(code **)(*plVar12 + 0x1b8))
                                     (plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
                  thunk_FUN_0284d920(PTR_DAT_0608e668);
                  uVar16 = thunk_FUN_0287a350();
                  System_ObjectDisposedException___ctor_4ec1704(uVar16,uVar17,0);
                  uVar17 = thunk_FUN_0284d920(PTR_DAT_060c9d78);
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar16,uVar17);
                }
                uVar11 = System_Timers_Timer__CalculateRoundedInterval_54c5ea8
                                   (*(undefined8 *)(lVar13 + 0x28),0);
                uVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e778);
                System_Object___ctor_4ef61b4(uVar17,0);
                *(undefined8 *)(lVar13 + 0x68) = uVar17;
                thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x68),uVar17);
                uVar17 = *(undefined8 *)(lVar13 + 0x60);
                uVar16 = *(undefined8 *)(lVar13 + 0x68);
                uVar3 = uVar11;
                if (*(char *)(lVar13 + 0x40) == '\0') {
                  uVar3 = 0xffffffff;
                }
                uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060a4e38);
                System_Threading_Timer___ctor_4f27228(uVar15,uVar17,uVar16,uVar11,uVar3,0);
                *(undefined8 *)(lVar13 + 0x58) = uVar15;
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
                                 (*(undefined8 *)(lVar13 + 0x28),0);
              if (*(long *)(lVar13 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              iVar2 = iVar10;
              if (*(char *)(lVar13 + 0x40) == '\0') {
                iVar2 = -1;
              }
              System_Threading_Timer__Change_4f273ec
                        (*(long *)(lVar13 + 0x58),(long)iVar10,(long)iVar2,0);
              return (long *)0x1;
            }
            plVar22 = (long *)(lVar13 + 0x58);
            if (*plVar22 != 0) {
              *(undefined8 *)(lVar13 + 0x68) = 0;
              thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x68),0);
              if (*(long *)(lVar13 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              System_Threading_Timer__Dispose_4f2768c(*(long *)(lVar13 + 0x58),0);
              *plVar22 = 0;
              plVar12 = (long *)thunk_FUN_028d9024(plVar22,0);
            }
          }
          else {
            *(bool *)(lVar13 + 0x32) = bVar9;
          }
          *(bool *)(lVar13 + 0x30) = bVar9;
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
  lVar13 = *(long *)puVar5;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar5;
  }
  uVar17 = *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 8);
  uVar16 = *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 0x40);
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
  if ((in_stack_ffffffffffffffd0 != 0) &&
     (lVar13 = thunk_FUN_0287a254(in_stack_ffffffffffffffd0,*(undefined8 *)(*plVar12 + 0x40)),
     lVar13 == 0)) {
    uVar17 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar17,0);
  }
  puVar5 = PTR_DAT_0609ae70;
  if ((int)plVar12[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar12[4] = in_stack_ffffffffffffffd0;
  thunk_FUN_028d9024(plVar12 + 4,in_stack_ffffffffffffffd0);
  uVar15 = UnityEngine_AndroidJNIHelper__CreateJNIArgArray_58129c8(plVar12,0);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar5);
  }
  Lofelt_NiceVibrations_JNIHelpers__Call_4bb2470(uVar17,uVar16,uVar15);
  puVar5 = PTR_DAT_060deeb0;
  if ((bRam000000000647e115 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060deeb0,uVar15,0);
    bRam000000000647e115 = 1;
  }
  auVar25 = System_Span_jvalue___op_Implicit_39b8e4c(uVar15,*(undefined8 *)puVar5);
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
    uVar14 = 0;
    uVar19 = plVar12[3] & 0xffffffff;
    do {
      if (uVar19 <= uVar14) goto LAB_059132a8;
      if ((long *)plVar12[uVar14 + 4] != (long *)0x0) {
        lVar13 = *(long *)plVar12[uVar14 + 4];
        if ((lVar13 != *(long *)puVar6) && (lVar13 != *(long *)puVar8)) {
          bVar21 = *(byte *)(*(long *)puVar5 + 0x130);
          if ((*(byte *)(lVar13 + 0x130) < bVar21) ||
             (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar21 * 8 + -8) != *(long *)puVar5)) {
            bVar21 = *(byte *)(*(long *)puVar7 + 0x130);
            if ((*(byte *)(lVar13 + 0x130) < bVar21) ||
               (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar21 * 8 + -8) != *(long *)puVar7))
            goto LAB_05913284;
          }
        }
        if ((auVar25._8_8_ & 0xffffffff) <= uVar14) {
LAB_059132a8:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar22 = (long *)UnityEngine_AndroidJNISafe__DeleteLocalRef_581a388
                                    (*(undefined8 *)(auVar25._0_8_ + uVar14 * 8));
        uVar19 = (ulong)*(uint *)(plVar12 + 3);
      }
LAB_05913284:
      uVar14 = uVar14 + 1;
    } while ((long)uVar14 < (long)(int)uVar19);
  }
  return plVar22;
}

