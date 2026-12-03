/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$TryBuildMergedHole
bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryBuildMergedHole (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Camera_o* sceneCamera, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options, UnityEngine_Vector4_o* hole, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02aadb38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$TryBuildMergedHole
   bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryBuildMergedHole
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Camera_o*
   sceneCamera,
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options,
   UnityEngine_Vector4_o* hole, const MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryBuildMergedHole_29ad750
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,long param_5,
          undefined8 *param_6,float *param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  if ((bRam000000000646de3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f878);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_0606f8f0);
    FUN_028c25b8(PTR_DAT_060773b8);
    FUN_028c25b8(PTR_DAT_060773c0);
    FUN_028c25b8(PTR_DAT_0606f8f8);
    FUN_028c25b8(PTR_DAT_06073778);
    bRam000000000646de3f = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  param_7[0] = 0.0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  param_7[3] = 0.0;
  lVar7 = *(long *)(param_4 + 0x70);
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x18) = 0;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar2 = PTR_DAT_060773c0;
    puVar1 = PTR_DAT_06073778;
    lVar7 = *(long *)(param_4 + 0x60);
    if (lVar7 != 0) {
      iVar4 = 0;
      do {
        if (*(int *)(lVar7 + 0x18) <= iVar4) {
          lVar7 = *(long *)(param_4 + 0x68);
          if (lVar7 != 0) {
            iVar4 = 0;
            goto LAB_02aad888;
          }
          break;
        }
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,iVar4,*(undefined8 *)puVar1);
        uStack_9c = *(undefined8 *)((long)param_6 + 0x34);
        uStack_b8 = param_6[3];
        uStack_c0 = param_6[2];
        param_2 = param_6[4];
        uStack_c8 = param_6[1];
        param_3 = *param_6;
        uStack_a0 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x2c) >> 0x20);
        uStack_a8 = (undefined4)param_6[5];
        uStack_a4 = (undefined4)((ulong)param_6[5] >> 0x20);
        uStack_d0 = param_3;
        uStack_b0 = param_2;
        _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderWorldPoints_29adb94
                  (param_4,uVar5,&uStack_d0,*(undefined8 *)(param_4 + 0x70));
        lVar7 = *(long *)(param_4 + 0x60);
        iVar4 = iVar4 + 1;
      } while (lVar7 != 0);
    }
  }
  goto LAB_02aadb90;
LAB_02aad91c:
  System_Collections_Generic_List_Vector3___get_Item_362ddd8(lVar7,iVar4,*(undefined8 *)puVar1);
  if (param_5 == 0) goto LAB_02aadb90;
  fVar8 = (float)UnityEngine_Camera__WorldToScreenPoint_5832e4c(param_5,0);
  if (0.0 < (float)param_3) {
    if (fVar8 <= fVar11) {
      fVar11 = fVar8;
    }
    fVar9 = (float)param_2;
    if (fVar9 <= fVar12) {
      fVar12 = fVar9;
    }
    if (fVar13 <= fVar8) {
      fVar13 = fVar8;
    }
    if (fVar10 <= fVar9) {
      fVar10 = fVar9;
    }
    bVar3 = true;
  }
  lVar7 = *(long *)(param_4 + 0x70);
  if (lVar7 == 0) goto LAB_02aadb90;
  iVar4 = iVar4 + 1;
  if (*(int *)(lVar7 + 0x18) <= iVar4) {
    if (bVar3) {
      fVar9 = *(float *)((long)param_6 + 4);
      uStack_11c = *(undefined8 *)((long)param_6 + 0x34);
      uStack_138 = param_6[3];
      uStack_140 = param_6[2];
      uStack_130 = param_6[4];
      uStack_148 = param_6[1];
      uStack_150 = *param_6;
      uStack_120 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x2c) >> 0x20);
      uStack_128 = (undefined4)param_6[5];
      uStack_124 = (undefined4)((ulong)param_6[5] >> 0x20);
      fVar8 = (float)_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__GetAdaptivePadding_29ade00
                               (*(undefined4 *)param_6,lVar7,param_5,&uStack_150);
      fVar11 = fVar11 - fVar8;
      fVar12 = fVar12 - fVar9;
      fVar13 = fVar13 + fVar8;
      fVar10 = fVar10 + fVar9;
      iVar4 = UnityEngine_Screen__get_width_583d7d4(0);
      fVar8 = (float)iVar4;
      if (fVar11 <= (float)iVar4) {
        fVar8 = fVar11;
      }
      fVar9 = 0.0;
      if (fVar11 < 0.0) {
        fVar8 = fVar9;
      }
      iVar4 = UnityEngine_Screen__get_height_583d7fc(0);
      fVar11 = (float)iVar4;
      if (fVar12 <= (float)iVar4) {
        fVar11 = fVar12;
      }
      if (fVar12 < 0.0) {
        fVar11 = fVar9;
      }
      iVar4 = UnityEngine_Screen__get_width_583d7d4(0);
      fVar12 = (float)iVar4;
      if (fVar13 <= (float)iVar4) {
        fVar12 = fVar13;
      }
      if (fVar13 < 0.0) {
        fVar12 = fVar9;
      }
      iVar4 = UnityEngine_Screen__get_height_583d7fc(0);
      fVar13 = (float)iVar4;
      if (fVar10 <= (float)iVar4) {
        fVar13 = fVar10;
      }
      if (fVar10 < 0.0) {
        fVar13 = fVar9;
      }
      if (fVar12 <= fVar8) {
        return 0;
      }
      if (fVar13 <= fVar11) {
        return 0;
      }
      uStack_178 = param_6[3];
      uStack_180 = param_6[2];
      uStack_170 = param_6[4];
      uStack_15c = *(undefined8 *)((long)param_6 + 0x34);
      fVar9 = *(float *)((long)param_6 + 0xc);
      uStack_188 = param_6[1];
      uStack_190 = *param_6;
      uStack_160 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x2c) >> 0x20);
      uStack_168 = (undefined4)param_6[5];
      uStack_164 = (undefined4)((ulong)param_6[5] >> 0x20);
      fVar10 = (float)_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__GetAdaptivePadding_29ade00
                                (*(undefined4 *)(param_6 + 1),fVar9,0,param_5,&uStack_190);
      uVar6 = _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryScreenToMaskUV_29adef4
                        (fVar8 + fVar10,fVar11 + fVar9,param_4,&uStack_88);
      if (((uVar6 & 1) != 0) &&
         (uVar6 = _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryScreenToMaskUV_29adef4
                            (fVar12 + fVar10,fVar13 + fVar9,param_4,&uStack_90), (uVar6 & 1) != 0))
      {
        fVar12 = (float)uStack_88;
        if ((float)uStack_90 <= (float)uStack_88) {
          fVar12 = (float)uStack_90;
        }
        if ((float)uStack_88 <= (float)uStack_90) {
          uStack_88._0_4_ = (float)uStack_90;
        }
        fVar10 = uStack_88._4_4_;
        if (uStack_90._4_4_ <= uStack_88._4_4_) {
          fVar10 = uStack_90._4_4_;
        }
        if (uStack_88._4_4_ <= uStack_90._4_4_) {
          uStack_88._4_4_ = uStack_90._4_4_;
        }
        fVar8 = *(float *)((long)param_6 + 0x14) * (uStack_88._4_4_ - fVar10) * 0.5;
        fVar11 = (fVar12 + (float)uStack_88) * 0.5;
        fVar13 = *(float *)(param_6 + 2) * ((float)uStack_88 - fVar12) * 0.5;
        fVar12 = (fVar10 + uStack_88._4_4_) * 0.5;
        bVar3 = fVar11 < 0.0;
        if (1.0 < fVar11) {
          fVar11 = 1.0;
        }
        if (bVar3) {
          fVar11 = 0.0;
        }
        if (fVar13 <= _UNK_012b59e8) {
          fVar13 = _UNK_012b59e8;
        }
        if (fVar8 <= _UNK_012b59e8) {
          fVar8 = _UNK_012b59e8;
        }
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        fVar10 = (float)NEON_fminnm(fVar13,0x3f000000);
        fVar13 = (float)NEON_fminnm(fVar8,0x3f000000);
        *param_7 = fVar11;
        param_7[1] = fVar12;
        param_7[2] = fVar10;
        param_7[3] = fVar13;
        return 1;
      }
    }
    return 0;
  }
  goto LAB_02aad91c;
  while( true ) {
    uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar7,iVar4,*(undefined8 *)puVar2);
    uStack_dc = *(undefined8 *)((long)param_6 + 0x34);
    uStack_f8 = param_6[3];
    uStack_100 = param_6[2];
    param_2 = param_6[4];
    uStack_108 = param_6[1];
    param_3 = *param_6;
    uStack_e0 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x2c) >> 0x20);
    uStack_e8 = (undefined4)param_6[5];
    uStack_e4 = (undefined4)((ulong)param_6[5] >> 0x20);
    uStack_110 = param_3;
    uStack_f0 = param_2;
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddTargetWorldPoints_29adc6c
              (param_4,uVar5,&uStack_110,*(undefined8 *)(param_4 + 0x70));
    lVar7 = *(long *)(param_4 + 0x68);
    iVar4 = iVar4 + 1;
    if (lVar7 == 0) break;
LAB_02aad888:
    puVar1 = PTR_DAT_0606f8f8;
    if (*(int *)(lVar7 + 0x18) <= iVar4) {
      lVar7 = *(long *)(param_4 + 0x70);
      if (lVar7 != 0) {
        if (*(int *)(lVar7 + 0x18) == 0) {
          return 0;
        }
        if (*(int *)(lVar7 + 0x18) < 1) {
          return 0;
        }
        fVar11 = 3.4028235e+38;
        fVar13 = -3.4028235e+38;
        iVar4 = 0;
        bVar3 = false;
        fVar12 = fVar11;
        fVar10 = fVar13;
        goto LAB_02aad91c;
      }
      break;
    }
  }
LAB_02aadb90:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

